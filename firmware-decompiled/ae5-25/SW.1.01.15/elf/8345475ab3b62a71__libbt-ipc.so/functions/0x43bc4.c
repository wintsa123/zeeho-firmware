// 功能：功能未能确认。
// 名称：cJSON_CreateNumber
// 地址：0x43bc4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_CreateNumber(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  double in_d0;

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
    puVar2[3] = 3;
    puVar2[5] = (int)(longlong)in_d0;
    *(double *)(puVar2 + 6) = in_d0;
  }
  return;
}
