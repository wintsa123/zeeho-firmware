// 功能：实现 jinit_phuff_decoder：处理相关业务逻辑；调用 memset，操作全局量 LAB_0002fed0_1，根据条件分支处理，包含循环遍历。
// 名称：jinit_phuff_decoder
// 地址：0x309c0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_phuff_decoder(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  code *pcVar4;

  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x40);
  iVar3 = *(int *)(param_1 + 0x24);
  pcVar4 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = &LAB_0002fed0_1;
  puVar1[0xb] = 0;
  puVar1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvVar2 = (void *)(*pcVar4)(param_1,1,iVar3 << 8);
  *(void **)(param_1 + 0xa0) = pvVar2;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      pvVar2 = memset(pvVar2,0xff,0x100);
      pvVar2 = (void *)((int)pvVar2 + 0x100);
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  return;
}
