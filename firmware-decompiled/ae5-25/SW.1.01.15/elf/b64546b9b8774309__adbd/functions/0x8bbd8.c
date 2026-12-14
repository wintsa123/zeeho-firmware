// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008bbd8
// 地址：0x8bbd8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008bbd8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    iVar1 = FUN_0002e0ee(param_1 + 1,param_2 + 1);
    if (iVar1 == 0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      iVar1 = FUN_0002e0ee(param_1 + 6,param_2 + 6);
      if (iVar1 == 0) {
        param_1 = (undefined4 *)0x0;
      }
      else {
        iVar1 = FUN_0002e0ee(param_1 + 0xb,param_2 + 0xb);
        if (iVar1 == 0) {
          param_1 = (undefined4 *)0x0;
        }
        else {
          *param_1 = *param_2;
          param_1[0x10] = param_2[0x10];
          param_1[0x11] = param_2[0x11];
        }
      }
    }
  }
  return param_1;
}
