// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02ddc4a2、FUN_ram_02e6869e、FUN_ram_02ddc384、FUN_ram_02ddc3de、FUN_ram_02ddc408，使用字符串 "gpioAudioMute"，根据条件分支处理。
// 名称：FUN_ram_02e55504
// 地址：0x2e55504
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e55504(uint param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;

  local_1c = 1;
  iVar1 = FUN_ram_02ddc4a2("gpioAudioMute",&local_20);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02ddc4a2("high_mute",&local_1c);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("%s gpio %d to %d\n","AUDHW_Set_GPIO_Mute",local_20,param_1);
      FUN_ram_02ddc384(local_20,1);
      FUN_ram_02ddc3de(local_20,1);
      FUN_ram_02ddc408(local_20,1);
      if (local_1c == 0) {
        param_1 = (uint)(param_1 == 0);
      }
      FUN_ram_02ddc432(local_20,param_1);
      return;
    }
    pcVar2 = "[Warning][%s:%d] Can\'t get high_mute\n";
    uVar3 = 0x7f;
  }
  else {
    pcVar2 = "[Error][%s:%d] Can\'t get gpioAudioMute\n";
    uVar3 = 0x7a;
  }
  FUN_ram_02e6869e(pcVar2,"AUDHW_Set_GPIO_Mute",uVar3);
  return;
}
