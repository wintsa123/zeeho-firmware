// 功能：读取 configfs 目录：先返回 "." 和 ".."，再遍历 dirent 链表，跳过未就绪项，用 configfs_get_name 取名并填写 dir_context，必要时 iunique 分配 inode 号。
// 名称：configfs_readdir
// 地址：0xc04d01bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_readdir(int param_1,undefined4 *param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar10 = param_2[2];
  iVar12 = param_2[3];
  iVar7 = *(int *)(param_1 + 0x78);
  uVar2 = *(undefined4 *)(iVar3 + 0x5c);
  iVar9 = *(int *)(iVar3 + 100);
  if (iVar10 == 0 && iVar12 == 0) {
    iVar3 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,iVar10,iVar12,
                                *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x24),0,4);
    if (iVar3 != 0) {
      return 0;
    }
    param_2[2] = 1;
    param_2[3] = 0;
    iVar3 = *(int *)(param_1 + 0xc);
  }
  else if (iVar12 != 0 || iVar10 != 1) goto LAB_c04d0250;
  iVar3 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,0,1,0,
                              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x28) + 0x24),0,4);
  if (iVar3 != 0) {
    return 0;
  }
  param_2[2] = 2;
  param_2[3] = 0;
LAB_c04d0250:
  piVar8 = (int *)(iVar7 + 8);
  if (param_2[3] == 0 && param_2[2] == 2) {
    piVar4 = *(int **)(iVar7 + 0xc);
    iVar3 = *(int *)(iVar7 + 8);
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    iVar3 = *(int *)(iVar9 + 0x10);
    *(int **)(iVar3 + 4) = piVar8;
    *(int *)(iVar7 + 8) = iVar3;
    *(int *)(iVar7 + 0xc) = iVar9 + 0x10;
    *(int **)(iVar9 + 0x10) = piVar8;
  }
  piVar4 = *(int **)(iVar7 + 8);
  do {
    if (piVar4 == (int *)(iVar9 + 0x10)) {
      return 0;
    }
    if (piVar4[6] != 0) {
      if ((piVar4[9] == 0) || (iVar3 = *(int *)(piVar4[9] + 0x28), iVar3 == 0)) {
        uVar11 = iunique(uVar2,2);
      }
      else {
        uVar11 = *(undefined4 *)(iVar3 + 0x24);
      }
      __s = (char *)configfs_get_name(piVar4 + -2);
      sVar1 = strlen(__s);
      iVar3 = (*(code *)*param_2)(param_2,__s,sVar1,0,param_2[2],param_2[3],uVar11,0,
                                  *(ushort *)(piVar4 + 8) >> 0xc);
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar7 + 8);
      piVar5 = *(int **)(iVar7 + 0xc);
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      iVar3 = *piVar4;
      *(int **)(iVar3 + 4) = piVar8;
      *(int *)(iVar7 + 8) = iVar3;
      *(int **)(iVar7 + 0xc) = piVar4;
      *piVar4 = (int)piVar8;
      uVar6 = param_2[2];
      param_2[2] = uVar6 + 1;
      param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar6);
      piVar4 = piVar8;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
