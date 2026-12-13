// 功能：设置 h2c_pkt_hdr_87xx。
// 名称：set_h2c_pkt_hdr_87xx
// 地址：0xba6d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 set_h2c_pkt_hdr_87xx(int param_1,uint *param_2,undefined2 *param_3,ushort *param_4)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s!!\n","set_h2c_pkt_hdr_87xx");
  param_2[1] = CONCAT22(*(undefined2 *)((int)param_2 + 6),param_3[1] + 8);
  *param_2 = CONCAT22(*param_3,(short)*param_2) & 0xffffff80 | 0xff01;
  (**(code **)(*(int *)(param_1 + 0x108) + 100))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x22c);
  param_2[1] = (uint)CONCAT12(*(undefined1 *)(param_1 + 0xf8),(short)param_2[1]);
  *param_4 = (ushort)*(byte *)(param_1 + 0xf8);
  *(char *)(param_1 + 0xf8) = *(char *)(param_1 + 0xf8) + '\x01';
  (**(code **)(*(int *)(param_1 + 0x108) + 0x68))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x22c);
  if (*(char *)(param_3 + 2) == '\x01') {
    *param_2 = *param_2 | 0x80;
  }
  return 0;
}
