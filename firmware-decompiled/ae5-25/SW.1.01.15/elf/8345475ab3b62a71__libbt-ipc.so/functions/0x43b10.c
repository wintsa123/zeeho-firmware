// 功能：创建 cJSON null 类型节点并初始化链表指针。
// 名称：cJSON_CreateNull
// 地址：0x43b10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_CreateNull(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(*DAT_000d7644)(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar1;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[8] = 0;
    puVar2[9] = uVar1;
    puVar2[3] = 2;
  }
  return;
}
