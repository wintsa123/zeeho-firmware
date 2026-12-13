// 功能：功能未能确认；检查 param_1 == 0；调用 0x803d414、0x803da5a；调用方含 0x803b80c、0x803db10。
// 名称：FUN_0803dac6
// 地址：0x803dac6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803dac6(int param_1,int param_2,undefined1 param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  piVar2 = (int *)FUN_0803d414(param_2 * param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    if (param_2 == 0) {
      piVar3 = piVar2;
    }
    else {
      piVar3 = piVar2 + 0x14;
    }
    *piVar2 = (int)piVar3;
    piVar2[0xf] = param_1;
    piVar2[0x10] = param_2;
    FUN_0803da5a(piVar2,1);
    *(undefined1 *)(piVar2 + 0x13) = param_3;
  }
  return (int)piVar2;
}
