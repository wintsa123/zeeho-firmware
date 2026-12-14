// 功能：实现 upio_set：设置、写入或发送数据；操作全局量 DAT_0003ce3c、DAT_0003ce3e，根据条件分支处理。
// 名称：upio_set
// 地址：0x18c6c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void upio_set(int param_1,uint param_2)

{
  if (param_1 == 0) {
    if ((byte)DAT_0003ce3c != param_2) {
      DAT_0003ce3c._0_1_ = (byte)param_2;
    }
  }
  else if ((param_1 == 2) && (DAT_0003ce3e != param_2)) {
    DAT_0003ce3e = (byte)param_2;
    return;
  }
  return;
}
