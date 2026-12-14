// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057d44，使用字符串 "invalid after png_start_read_image or png_rea…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4205d740
// 地址：0x4205d740
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205d740(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = *(uint *)(param_1 + 0x1c0) << 0x19;
    if (iVar2 < 0) {
      FUN_42057d44(param_1,"invalid after png_start_read_image or png_read_update_info",iVar2,
                   param_1,param_4);
      return 0;
    }
    if (param_2 != 0) {
      if ((*(uint *)(param_1 + 0x1bc) & 1) == 0) {
        FUN_42057d44(param_1,"invalid before the PNG header has been read",
                     *(uint *)(param_1 + 0x1bc),param_1,param_4);
        return 0;
      }
    }
    uVar1 = 1;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x4000;
  }
  return uVar1;
}
