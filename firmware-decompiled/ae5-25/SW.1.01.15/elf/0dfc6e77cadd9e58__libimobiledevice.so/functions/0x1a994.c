// 功能：内部函数：作为内部辅助例程执行数据处理；调用 property_list_service_receive_plist，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a994
// 地址：0x1a994
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a994(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = property_list_service_receive_plist(*param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff00;
    }
    if (*param_2 == 0) {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}
