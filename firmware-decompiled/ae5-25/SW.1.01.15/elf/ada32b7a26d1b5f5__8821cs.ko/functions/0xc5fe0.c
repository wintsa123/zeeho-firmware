// 功能：实现 rqpn_parser_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s done "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rqpn_parser_88xx
// 地址：0xc5fe0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rqpn_parser_88xx(int *param_1,int param_2,int *param_3)

{
  int *piVar1;

  piVar1 = param_3 + 0x2a;
  do {
    if (*param_3 == param_2) {
      *param_1 = param_3[1];
      param_1[1] = param_3[2];
      param_1[2] = param_3[3];
      param_1[3] = param_3[4];
      param_1[4] = param_3[5];
      param_1[5] = param_3[6];
      (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,3,"[TRACE]%s done\n","rqpn_parser_88xx");
      return 0;
    }
    param_3 = param_3 + 7;
  } while (param_3 != piVar1);
  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]trx mdoe!!\n");
  return 0x16;
}
