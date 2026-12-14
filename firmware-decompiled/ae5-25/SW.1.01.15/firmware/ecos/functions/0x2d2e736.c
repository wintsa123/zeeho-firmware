// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d2e2fc、FUN_ram_02d2e3d8、FUN_ram_02d2e5c6、FUN_ram_02d2e446，使用字符串 "[%s]%s:%s:%4d:e:"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d2e736
// 地址：0x2d2e736
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2e736(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if (param_1 == 0) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:","","src/audio_ring_buffer.c","AUDE_RB_Clean_Audio_buf",0x11c
                    );
    pcVar3 = "ring buffer is null";
  }
  else {
    FUN_ram_02d2e2fc(param_1,0);
    FUN_ram_02d2e3d8(param_1,0);
    uVar1 = FUN_ram_02d2e5c6(param_1);
    iVar2 = FUN_ram_02d2e446(param_1);
    if (iVar2 != 0) {
      FUN_ram_02d10b6c(iVar2,0,uVar1);
      return 0;
    }
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Clean_Audio_buf");
    pcVar3 = "Get bs buf start failed";
  }
  FUN_ram_02e6a5da(pcVar3);
  return 0xffffffff;
}
