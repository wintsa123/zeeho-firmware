// 功能：实现 qmi8658_acc_write_cal_params：设置、写入或发送数据；调用 snprintf、printk，使用字符串 "%d,%d,%d"，读写参数对象字段，返回处理结果。
// 名称：qmi8658_acc_write_cal_params
// 地址：0x10af8
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 qmi8658_acc_write_cal_params(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *param0;
  int param3;
  int param4;
  int param5;

  iVar2 = _LANCHOR1;
  param3 = *param_2;
  param0 = (char *)(_LANCHOR1 + 0x1c0);
  *(int *)(_LANCHOR1 + 0x224) = param3;
  param4 = param_2[1];
  *(int *)(iVar2 + 0x228) = param4;
  param5 = param_2[2];
  *(int *)(iVar2 + 0x22c) = param5;
  snprintf(param0,99,"%d,%d,%d",param3,param4,param5);
  iVar2 = _LANCHOR1;
  puVar1 = (undefined4 *)(_LANCHOR1 + 0x22c);
  *(undefined1 *)(_LANCHOR1 + 0x230) = 1;
  printk("qmi8658%s L%d read accel calibrate bias %d,%d,%d\n","qmi8658_acc_write_cal_params",0x567,
         *(undefined4 *)(iVar2 + 0x224),*(undefined4 *)(iVar2 + 0x228),*puVar1);
  return 0;
}
