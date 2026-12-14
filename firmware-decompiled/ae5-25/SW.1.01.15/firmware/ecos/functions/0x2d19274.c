// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d16bb0、FUN_ram_02ddc384、FUN_ram_02ddc3de、FUN_ram_02ddc408、FUN_ram_02ddc432，使用字符串 "\tset pin %d set to func mode "，并访问全局量 DAT_ram_02e76c78，根据条件分支处理。
// 名称：FUN_ram_02d19274
// 地址：0x2d19274
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19274(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined *puVar3;
  int local_24;
  undefined4 local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 4,&local_24);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_20);
  if (local_24 == 0) {
    FUN_ram_02ddc384(local_20,0);
    FUN_ram_02ddc3de(local_20,1);
    FUN_ram_02ddc408(local_20,0);
    FUN_ram_02ddc432(local_20,0);
    FUN_ram_02e6869e("\tset pin %d set to func mode\n",local_20);
  }
  else {
    if (local_24 == 1) {
      FUN_ram_02d16bb0(uVar1,&local_1c);
      FUN_ram_02ddc384(local_20,1);
      FUN_ram_02ddc3de(local_20,1);
      FUN_ram_02ddc408(local_20,1);
      FUN_ram_02ddc432(local_20,local_1c);
      if (local_1c == 0) {
        puVar3 = &DAT_ram_02e76c78;
      }
      else {
        puVar3 = &UNK_ram_02e76c70;
      }
      pcVar2 = "\tset pin %d set to %s, in gpio mode\n";
      uVar1 = local_20;
    }
    else {
      if (local_24 != 2) {
        if (local_24 == 3) {
          FUN_ram_02ddc2fc(local_20);
          return 0;
        }
        FUN_ram_02e6869e(
                        "\tgpio <mode> <pin> <value>   : mode, 0=func, 1=gpio, 2=gpio input, 3=gpio status\n"
                        );
        return 0;
      }
      FUN_ram_02ddc384(local_20,1);
      FUN_ram_02ddc3de(local_20,1);
      FUN_ram_02ddc408(local_20,0);
      uVar1 = local_20;
      puVar3 = (undefined *)FUN_ram_02ddc45c(local_20);
      pcVar2 = "\tset pin %d set to gpio input mode, get value = %d\n";
    }
    FUN_ram_02e6869e(pcVar2,uVar1,puVar3);
  }
  return 0;
}
