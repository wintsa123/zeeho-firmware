// 功能：实现 rewind_pc_arch：处理相关业务逻辑；调用 FUN_000120f8，根据条件分支处理，返回处理结果。
// 名称：rewind_pc_arch
// 地址：0x121ae
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int rewind_pc_arch(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  if (((int)(param_2 << 0x1f) < 0) &&
     ((((uVar2 = param_1, local_14 = param_2, uStack_10 = param_3,
        iVar1 = FUN_000120f8(param_1,param_2 - 5,&local_14,param_2 << 0x1f,param_1), iVar1 == 0 ||
        ((local_14 & 0xf000) != 0xf000)) ||
       (iVar1 = FUN_000120f8(param_1,param_2 - 3,(int)&local_14 + 2,0xf000,uVar2), iVar1 == 0)) ||
      ((local_14._2_2_ & 0xe000) != 0xe000)))) {
    iVar1 = param_2 - 2;
  }
  else {
    iVar1 = param_2 - 4;
  }
  return iVar1;
}
