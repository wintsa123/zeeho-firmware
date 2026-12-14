// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d1b476、FUN_ram_02d1a3fe、FUN_ram_02d2e1b8，使用字符串 "[%s]%s:"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d2e22c
// 地址：0x2d2e22c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 * FUN_ram_02d2e22c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_ram_02e6ac52("[%s]%s:","","AUDE_RB_Create");
  FUN_ram_02e6a5da("Mutex is private");
  puVar1 = (undefined4 *)FUN_ram_02d1b476(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:","","src/audio_ring_buffer.c","AUDE_RB_Create",0x27);
    FUN_ram_02e6a5da("ringBuffer malloc pointer memory failed");
  }
  else {
    puVar1[1] = param_2;
    *puVar1 = param_1;
    puVar1[3] = 0;
    puVar1[2] = 0;
    iVar2 = FUN_ram_02d1a3fe("Ring Buffer Mutex",puVar1 + 4);
    if (iVar2 != 0) {
      FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:","","src/audio_ring_buffer.c","AUDE_RB_Create",0x42);
      FUN_ram_02e6a5da("ring Buffer Mutex create falied");
      puVar1[4] = 0;
      FUN_ram_02d2e1b8(puVar1);
      return (undefined4 *)0x0;
    }
  }
  return puVar1;
}
