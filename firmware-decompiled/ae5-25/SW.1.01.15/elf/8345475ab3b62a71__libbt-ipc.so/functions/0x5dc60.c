// 功能：按蓝牙地址查询最近一次的断开原因：在 15 条断开原因表（+0x6cc 起每条 8 字节）中匹配地址返回原因字节，未找到返回 0。
// 名称：lib_gap_get_disconnect_reason
// 地址：0x5dc60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 lib_gap_get_disconnect_reason(void *param_1)

{
  int iVar1;
  int iVar2;
  void *__s1;
  int iVar3;

  iVar1 = DAT_00159b68;
  iVar3 = 0;
  __s1 = (void *)(DAT_00159b68 + 0x6cc);
  while ((iVar2 = memcmp(__s1,param_1,6), iVar2 != 0 || (*(char *)((int)__s1 + 6) != '\0'))) {
    iVar3 = iVar3 + 1;
    __s1 = (void *)((int)__s1 + 8);
    if (iVar3 == 0xf) {
      return 0;
    }
  }
  return *(undefined1 *)(iVar1 + iVar3 * 8 + 0x6d3);
}
