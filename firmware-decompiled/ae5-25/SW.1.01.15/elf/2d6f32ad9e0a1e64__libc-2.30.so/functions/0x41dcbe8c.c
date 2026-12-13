// 功能：功能未能确认；可见循环处理逻辑。
// 名称：swab
// 地址：0x41dcbe8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void swab(void *__from,void *__to,ssize_t __n)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;

  uVar4 = __n & 0xfffffffe;
  if ((int)uVar4 < 2) {
    return;
  }
  puVar5 = (undefined1 *)(uVar4 + (int)__from);
  puVar3 = (undefined1 *)((int)__to + uVar4);
  do {
    puVar1 = puVar5 + -1;
    puVar5 = puVar5 + -2;
    uVar2 = *puVar5;
    puVar3[-2] = *puVar1;
    puVar3[-1] = uVar2;
    puVar3 = puVar3 + -2;
  } while (__from != puVar5);
  return;
}
