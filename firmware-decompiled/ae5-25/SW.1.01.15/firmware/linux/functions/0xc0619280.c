// 功能：功能未能确认；可见对 __release_sock、__wake_up 的调用。
// 名称：release_sock
// 地址：0xc0619280
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_sock(int param_1)

{
  code *pcVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x94) != 0) {
    __release_sock();
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (param_1 + 0x74 != *(int *)(param_1 + 0x74)) {
    __wake_up(param_1 + 0x74,3,1,0);
  }
  __local_bh_enable_ip(0xc06192c6,0x200);
  return;
}
