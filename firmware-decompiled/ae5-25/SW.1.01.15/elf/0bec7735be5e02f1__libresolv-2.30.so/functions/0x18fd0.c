// 功能：实现 res_send_setqhook：设置、写入或发送数据；调用 coprocessor_movefromRt，读写参数对象字段。
// 名称：res_send_setqhook
// 地址：0x18fd0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void res_send_setqhook(undefined4 param_1)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(*piVar1 + 0x1b8) = param_1;
  return;
}
