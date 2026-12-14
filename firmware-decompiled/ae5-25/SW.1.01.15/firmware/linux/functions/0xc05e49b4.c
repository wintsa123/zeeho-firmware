// 功能：把输入事件批量分发给 input handler：先调用 handler 的 filter 过滤，再按 events 或 event 回调上报有效事件并返回剩余数量。
// 名称：input_to_handler
// 地址：0xc05e49b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_to_handler(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;

  iVar5 = *(int *)(param_1 + 0x10);
  pcVar6 = *(code **)(iVar5 + 0xc);
  if (pcVar6 != (code *)0x0) {
    puVar4 = param_2;
    if (param_2 != param_2 + param_3 * 2) {
      puVar1 = param_2;
      while( true ) {
        iVar2 = (*pcVar6)(param_1,*(undefined2 *)puVar1,*(undefined2 *)((int)puVar1 + 2),puVar1[1]);
        if (iVar2 == 0) {
          if (puVar4 != puVar1) {
            uVar3 = puVar1[1];
            *puVar4 = *puVar1;
            puVar4[1] = uVar3;
          }
          puVar4 = puVar4 + 2;
        }
        if (puVar1 + 2 == param_2 + param_3 * 2) break;
        pcVar6 = *(code **)(iVar5 + 0xc);
        puVar1 = puVar1 + 2;
      }
    }
    param_3 = (int)puVar4 - (int)param_2 >> 3;
  }
  if (param_3 != 0) {
    if (*(code **)(iVar5 + 8) == (code *)0x0) {
      pcVar6 = *(code **)(iVar5 + 4);
      if ((pcVar6 != (code *)0x0) && (puVar4 = param_2 + param_3 * 2, param_2 != puVar4)) {
        while( true ) {
          (*pcVar6)(param_1,*(undefined2 *)param_2,*(undefined2 *)((int)param_2 + 2),param_2[1]);
          if (puVar4 == param_2 + 2) break;
          pcVar6 = *(code **)(iVar5 + 4);
          param_2 = param_2 + 2;
        }
        return param_3;
      }
    }
    else {
      (**(code **)(iVar5 + 8))(param_1,param_2,param_3);
    }
  }
  return param_3;
}
