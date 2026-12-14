// 功能：实现 rtw_get_edcca_mode：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xac8、0xac9，返回处理结果。
// 名称：rtw_get_edcca_mode
// 地址：0x48b0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_edcca_mode(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_2 == 0) {
    return *(undefined1 *)(param_1 + 0xac8);
  }
  if (param_2 == 1) {
    uVar1 = *(undefined1 *)(param_1 + 0xac9);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
