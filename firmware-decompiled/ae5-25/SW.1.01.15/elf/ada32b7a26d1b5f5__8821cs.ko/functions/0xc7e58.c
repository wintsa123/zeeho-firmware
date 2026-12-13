// 功能：设置 hw_value_8821c。
// 名称：set_hw_value_8821c
// 地址：0xc7e58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 set_hw_value_8821c(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","set_hw_value_8821c");
  if (param_3 == (char *)0x0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]null pointer\n");
    uVar5 = 0x2c;
  }
  else {
    iVar3 = set_hw_value_88xx(param_1,param_2,param_3);
    uVar5 = 0;
    if (iVar3 != 0) {
      switch(param_2) {
      case 0x67:
        uVar5 = cfg_ampdu_8821c(param_1,param_3);
        break;
      default:
        return 0x12;
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x73:
      case 0x74:
        uVar5 = 0;
        break;
      case 0x6f:
        cVar1 = *param_3;
        iVar3 = *(int *)(param_1 + 0x128);
        bVar2 = (**(code **)(iVar3 + 200))(param_1,0x37);
        if (cVar1 == '\x01') {
          bVar2 = bVar2 | 0x80;
          pcVar4 = *(code **)(iVar3 + 0xcc);
        }
        else {
          pcVar4 = *(code **)(iVar3 + 0xcc);
          bVar2 = bVar2 & 0x7f;
        }
        (*pcVar4)(param_1,0x37,bVar2);
        uVar5 = 0;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","set_hw_value_8821c");
    }
  }
  return uVar5;
}
