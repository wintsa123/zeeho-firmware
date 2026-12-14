// 功能：按名称取拥塞控制算法 key：调用 __tcp_ca_find_autoload 查找/加载后返回其 key，未找到返回 0。
// 名称：tcp_ca_get_key_by_name
// 地址：0xc066e664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_ca_get_key_by_name(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __tcp_ca_find_autoload();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *param_2 = (char)((*(uint *)(iVar1 + 0xc) & 3) >> 1);
  }
  return uVar2;
}
