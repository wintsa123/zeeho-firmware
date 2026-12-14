// 功能：实现 rtw_put_snap：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x80f3、0x8137，返回处理结果。
// 名称：rtw_put_snap
// 地址：0x56fb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_put_snap(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;

  *param_1 = 0xaa;
  param_1[1] = 0xaa;
  param_1[2] = 3;
  if (param_2 == 0x80f3 || param_2 == 0x8137) {
    puVar1 = &_LANCHOR2;
  }
  else {
    puVar1 = &_LANCHOR1;
  }
  param_1[3] = *puVar1;
  param_1[4] = puVar1[1];
  param_1[5] = puVar1[2];
  *(ushort *)(param_1 + 6) = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  return 8;
}
