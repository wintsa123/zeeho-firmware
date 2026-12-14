// 功能：实现 list_lpush：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：list_lpush
// 地址：0x16f704
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * list_lpush(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_1[2];
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)*param_1;
      *param_2 = 0;
      param_2[1] = puVar1;
      *puVar1 = param_2;
      *param_1 = param_2;
      param_1[2] = iVar2 + 1;
      return param_2;
    }
    *param_1 = param_2;
    param_1[1] = param_2;
    *param_2 = 0;
    param_2[1] = 0;
    param_1[2] = 1;
  }
  return param_2;
}
