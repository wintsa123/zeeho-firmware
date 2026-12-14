// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read_efuse_87xx、eeprom_parser_87xx，使用字符串 "[ERR]local map "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000be664
// 地址：0xbe664
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000be664(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  if (*(char *)(param_1 + 0x1f0) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x98);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x108) + 0x4c);
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0xfc),uVar4,param_3,pcVar3,param_4);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]local map\n");
      return 4;
    }
    iVar2 = read_efuse_87xx(param_1,0,uVar4,iVar1);
    if (iVar2 != 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read efuse\n");
      (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar4);
      return iVar2;
    }
    if (*(int *)(param_1 + 0x100) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar4)
      ;
      *(int *)(param_1 + 0x100) = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc adapter map\n");
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar4)
        ;
        return 4;
      }
    }
    (**(code **)(*(int *)(param_1 + 0x108) + 100))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
    (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
              (*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100),iVar1,uVar4);
    *(undefined1 *)(param_1 + 0x1f0) = 1;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x68))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238)
    ;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar1,uVar4);
  }
  iVar2 = eeprom_parser_87xx(param_1,*(undefined4 *)(param_1 + 0x100),param_2);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 0x48;
  }
  return iVar1;
}
