// 功能：通过 NvM 接口向块 0x13 提交读取请求，等待后处理 0x20007d0e 中的记录。
// 名称：FUN_08014b04
// 地址：0x8014b04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08014b04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_080324a8(0x13,&DAT_20007d0e,param_3,param_4,param_4);
  FUN_0803b908(0x14);
  uVar1 = _DAT_20007d12;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007d0e;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007d16;
  }
  return iVar2 != 0;
}
