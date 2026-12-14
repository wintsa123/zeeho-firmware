// 功能：写 sysctl fault_around_bytes：仅接受小于 0x201000 的值，>=0x1001 时换算为 0x80000000 按前导零计数右移的 2 的幂，否则取 0x1000；写入全局 fault_around_bytes，非法返回 -EINVAL。
// 名称：fault_around_bytes_set
// 地址：0xc047a2d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fault_around_bytes_set(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_4 == 0;
  if (param_4 == 0) {
    bVar2 = param_3 < 0x201000;
  }
  if (bVar2) {
    bVar2 = param_4 == 0;
    if (param_4 == 0) {
      bVar2 = param_3 < 0x1001;
    }
    if (!bVar2) {
      DAT_c0800964 = 0x80000000 >> LZCOUNT(param_3);
      return 0;
    }
    uVar1 = 0;
    DAT_c0800964 = 0x1000;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
