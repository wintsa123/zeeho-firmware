// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00088b40、xmlExpFree，操作全局量 LAB_00088f3c、LAB_00088f5a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00088f2c
// 地址：0x88f2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00088f2c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

LAB_00088f3c:
  switch(*param_2) {
  case 0:
  case 1:
    goto LAB_00088f5a;
  case 2:
    if (*(int *)(param_2 + 0x14) == param_3) {
      return emptyExp;
    }
    return forbiddenExp;
  case 3:
    iVar1 = FUN_00088f2c(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (iVar1 == 0) {
      return 0;
    }
    if (forbiddenExp != iVar1) {
      iVar2 = *(int *)(param_2 + 0x14);
      uVar3 = 3;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
LAB_0008902e:
      iVar1 = FUN_00088b40(param_1,uVar3,iVar1,iVar2,0,0,0);
      return iVar1;
    }
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0xc) + 1) << 0x1f)) {
      return iVar1;
    }
    param_2 = *(undefined1 **)(param_2 + 0x14);
    goto LAB_00088f3c;
  case 4:
    iVar1 = FUN_00088f2c(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (iVar1 != 0) {
      iVar2 = FUN_00088f2c(param_1,*(undefined4 *)(param_2 + 0x14),param_3);
      if (iVar2 == 0) {
        xmlExpFree(param_1,iVar1);
        return 0;
      }
      uVar3 = 4;
      goto LAB_0008902e;
    }
    break;
  case 5:
    if (*(int *)(param_2 + 0x18) == 0) {
      return forbiddenExp;
    }
    iVar1 = FUN_00088f2c(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (iVar1 != 0) {
      if (forbiddenExp == iVar1) {
        return iVar1;
      }
      iVar2 = *(int *)(param_2 + 0x18);
      if (iVar2 == 1) {
        return iVar1;
      }
      iVar4 = *(int *)(param_2 + 0xc);
      if (iVar2 < 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = iVar2 + -1;
      }
      if (*(int *)(param_2 + 0x14) < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_2 + 0x14) + -1;
      }
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      iVar2 = FUN_00088b40(param_1,5,iVar4,0,0,iVar5,iVar2);
      if (emptyExp == iVar1) {
        return iVar2;
      }
      iVar1 = FUN_00088b40(param_1,3,iVar1,iVar2,0,0,0);
      return iVar1;
    }
  }
  return 0;
LAB_00088f5a:
  return forbiddenExp;
}
