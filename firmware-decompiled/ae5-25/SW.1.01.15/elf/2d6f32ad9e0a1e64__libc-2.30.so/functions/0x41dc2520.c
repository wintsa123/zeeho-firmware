// 功能：实现 _IO_init_marker：初始化、分配或创建对象并建立所需关联；调用 _IO_switch_to_get_mode，根据条件分支处理，读写参数对象字段。
// 名称：_IO_init_marker
// 地址：0x41dc2520
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_init_marker(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_2;
  param_1[1] = (uint)param_2;
  if ((int)(uVar2 << 0x14) < 0) {
    _IO_switch_to_get_mode(param_2);
    uVar2 = *param_2;
  }
  if ((uVar2 & 0x100) == 0) {
    uVar2 = param_2[3];
  }
  else {
    uVar2 = param_2[2];
  }
  uVar1 = param_2[0xc];
  param_1[2] = param_2[1] - uVar2;
  *param_1 = uVar1;
  param_2[0xc] = (uint)param_1;
  return;
}
