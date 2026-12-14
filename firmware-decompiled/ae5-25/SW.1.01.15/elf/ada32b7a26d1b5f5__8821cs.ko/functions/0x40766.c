// 功能：实现 get_vht_bf_cap：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：get_vht_bf_cap
// 地址：0x40766
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void get_vht_bf_cap(int param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 0xd) {
    return;
  }
  uVar1 = 0xc;
  do {
    iVar2 = param_1 + uVar1;
    if (*(char *)(param_1 + uVar1) == -0x41) {
      *param_3 = (char)((*(byte *)(iVar2 + 4) & 0xf) >> 3);
      param_3[1] = *(byte *)(iVar2 + 4) & 7;
    }
    uVar1 = uVar1 + *(byte *)(iVar2 + 1) + 2;
  } while (uVar1 < param_2);
  return;
}
