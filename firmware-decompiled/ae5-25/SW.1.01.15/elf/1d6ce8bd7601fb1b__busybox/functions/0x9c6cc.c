// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009c450、FUN_0008b248、FUN_0009d99a、FUN_0009f598，操作全局量 LAB_0009c798，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c6cc
// 地址：0x9c6cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0009c6cc(undefined1 *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;

  if ((int)param_3[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae(param_3);
  }
  uVar7 = param_2 - 1;
  if (param_2 < 2) {
    param_3[0x12] = param_3[0x12] - 1 | param_3[0x12];
    if (iVar1 != 0) {
      FUN_0009c450(param_3);
    }
    if (uVar7 == 0) {
      *param_1 = 0;
    }
    else {
      param_1 = (undefined1 *)0x0;
    }
  }
  else {
    puVar6 = param_1;
    do {
      if (uVar7 == 0) break;
      uVar2 = param_3[1];
      if (uVar2 != param_3[2]) {
        iVar3 = FUN_0008b248(uVar2,10,param_3[2] - uVar2);
        if (iVar3 == 0) {
          uVar2 = param_3[2] - param_3[1];
        }
        else {
          uVar2 = (iVar3 - param_3[1]) + 1;
        }
        if (uVar7 <= uVar2) {
          uVar2 = uVar7;
        }
        puVar5 = puVar6 + uVar2;
        uVar7 = uVar7 - uVar2;
        FUN_0009d99a(puVar6,param_3[1],uVar2);
        param_3[1] = param_3[1] + uVar2;
        puVar6 = puVar5;
        if ((iVar3 != 0) || (uVar7 == 0)) break;
      }
      pbVar4 = (byte *)param_3[1];
      if (pbVar4 == (byte *)param_3[2]) {
        uVar2 = FUN_0009f598(param_3);
        if ((int)uVar2 < 0) {
          if (puVar6 == param_1) {
            param_1 = (undefined1 *)0x0;
            goto LAB_0009c798;
          }
          if ((*param_3 & 0x10) == 0) {
            param_1 = (undefined1 *)0x0;
            goto LAB_0009c798;
          }
          break;
        }
      }
      else {
        param_3[1] = (uint)(pbVar4 + 1);
        uVar2 = (uint)*pbVar4;
      }
      uVar7 = uVar7 - 1;
      puVar5 = puVar6 + 1;
      *puVar6 = (char)uVar2;
      puVar6 = puVar5;
    } while ((uVar2 & 0xff) != 10);
    if (param_1 != (undefined1 *)0x0) {
      *puVar6 = 0;
    }
LAB_0009c798:
    if (iVar1 != 0) {
      FUN_0009c450(param_3);
    }
  }
  return param_1;
}
