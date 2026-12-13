// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：cfg_rxgck_fifo_8733b
// 地址：0xc3a50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cfg_rxgck_fifo_8733b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  if (param_2 == 1) {
    if (*(char *)(param_1 + 0xbf) == '\0') {
      pcVar4 = *(code **)(iVar3 + 0xcc);
      bVar1 = (**(code **)(iVar3 + 200))(param_1,0x1613,0,*(code **)(iVar3 + 200),param_4);
      (*pcVar4)(param_1,0x1613,bVar1 | 0x10);
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]trx_mode != normal\n");
    }
  }
  else {
    pcVar4 = *(code **)(iVar3 + 0xcc);
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1613);
    (*pcVar4)(param_1,0x1613,uVar2 & 0xef);
  }
  return;
}
