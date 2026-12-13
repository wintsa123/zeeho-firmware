// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0007fdd8
// 地址：0x7fdd8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007fdd8(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    FUN_0007fa30("freeing context");
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    (*xmlFree)(param_1);
    return;
  }
  if ((void *)puVar2[4] != (void *)0x0) {
    memset((void *)puVar2[4],0,puVar2[3] << 2);
    (*xmlFree)(puVar2[4]);
  }
  if ((void *)puVar2[5] != (void *)0x0) {
    memset((void *)puVar2[5],0,puVar2[3] << 2);
    (*xmlFree)(puVar2[5]);
  }
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar1 = xmlFree;
  puVar2[4] = 0;
  puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  (*pcVar1)(puVar2);
  (*xmlFree)(param_1);
  return;
}
