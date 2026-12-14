// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_mpa_decode_header2、FUN_003e7d00、FUN_002b8838，操作全局量 LAB_00270414、LAB_002703be，根据条件分支处理，包含循环遍历。
// 名称：FUN_00270370
// 地址：0x270370
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00270370(int *param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar7 = *param_1;
  uVar4 = *(uint *)(iVar7 + 0x10);
  if (param_6 < 1) {
LAB_00270414:
    iVar3 = -100;
  }
  else {
    iVar5 = *(int *)(iVar7 + 0x28);
    iVar3 = 0;
    iVar2 = param_6;
    if (iVar5 == 0) goto LAB_002703be;
    while( true ) {
      iVar6 = iVar2 - iVar3;
      if (iVar5 <= iVar2 - iVar3) {
        iVar6 = iVar5;
      }
      iVar5 = iVar5 - iVar6;
      iVar3 = iVar3 + iVar6;
      *(int *)(iVar7 + 0x28) = iVar5;
      if (iVar5 == 0) break;
      uVar4 = 0;
      while( true ) {
        if (iVar2 <= iVar3) goto LAB_00270414;
        if (iVar5 != 0) break;
LAB_002703be:
        iVar6 = 0;
        if (iVar2 <= iVar3) goto LAB_00270414;
        iVar2 = iVar3;
        while( true ) {
          iVar3 = iVar2 + 1;
          uVar4 = (uint)*(byte *)(param_5 + iVar2) + uVar4 * 0x100;
          iVar5 = avpriv_mpa_decode_header2(uVar4,&local_3c,&uStack_38,&local_30,&local_34,local_2c)
          ;
          if (3 < iVar5) break;
          if (4 < iVar3) {
            *(undefined4 *)(iVar7 + 0x30) = 0xfffffffe;
          }
          iVar2 = iVar3;
          if (param_6 <= iVar3) goto LAB_00270414;
        }
        if ((*(int *)(param_2 + 0x30) != 0) && (iVar6 = 0, local_2c[0] != *(int *)(param_2 + 0x30)))
        {
          iVar6 = 1;
        }
        if (*(uint *)(iVar7 + 0x2c) == 0 || ((*(uint *)(iVar7 + 0x2c) ^ uVar4) & 0xfffe0c00) == 0) {
          *(uint *)(iVar7 + 0x2c) = uVar4;
          iVar2 = *(int *)(iVar7 + 0x30) + 1;
          *(int *)(iVar7 + 0x28) = iVar5 + -4;
          *(int *)(iVar7 + 0x30) = iVar2;
          if (iVar6 < iVar2) {
            *(undefined4 *)(param_2 + 0x19c) = local_3c;
            *(undefined4 *)(param_2 + 0x1a0) = uStack_38;
            iVar1 = *(int *)(iVar7 + 0x34);
            param_1[0x4c] = local_30;
            *(int *)(param_2 + 0x30) = local_2c[0];
            if (iVar1 == 0) {
              if (*(int *)(param_2 + 0x48) != 0) goto LAB_002704f4;
              iVar1 = 0;
            }
            else {
              iVar1 = *(int *)(param_2 + 0x48);
            }
            *(undefined4 *)(iVar7 + 0x34) = 1;
            iVar2 = FUN_003e7d00(local_34 - iVar1,iVar2 - iVar6);
            *(int *)(param_2 + 0x48) = iVar2 + iVar1;
          }
        }
        else {
          *(int *)(iVar7 + 0x28) = iVar5 + -4;
          *(uint *)(iVar7 + 0x2c) = uVar4;
          *(undefined4 *)(iVar7 + 0x30) = 0xfffffffe;
        }
LAB_002704f4:
        iVar5 = iVar5 + -4;
        iVar2 = param_6;
      }
    }
    uVar4 = 0;
  }
  *(uint *)(iVar7 + 0x10) = uVar4;
  iVar7 = FUN_002b8838(iVar7,iVar3,&param_5,&param_6);
  if (iVar7 < 0) {
    *param_3 = 0;
    iVar3 = param_6;
    param_6 = 0;
  }
  else {
    *param_3 = param_5;
  }
  *param_4 = param_6;
  return iVar3;
}
