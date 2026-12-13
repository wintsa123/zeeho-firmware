// 功能：功能未能确认；检查 *param_2 与掩码 0x200 按位与的结果是否为零。
// 名称：d_genocide_kill
// 地址：0xc04a0514
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 d_genocide_kill(uint *param_1,uint *param_2)

{
  if (param_2 != param_1) {
    if ((param_2[3] == 0) || (param_2[10] == 0)) {
      return 3;
    }
    if ((*param_2 & 0x200) == 0) {
      *param_2 = *param_2 | 0x200;
      param_2[0x15] = param_2[0x15] - 1;
      return 0;
    }
  }
  return 0;
}
