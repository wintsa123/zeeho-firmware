// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_000142d8、operator_new、FUN_00014086，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014350
// 地址：0x14350
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00014350(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_000142d8(param_1,0x7fffffff,1);
  }
  puVar2 = operator_new(0x34);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  uVar3 = param_2[4];
  uVar4 = param_2[5];
  uVar5 = param_2[6];
  puVar2[3] = param_2[3];
  puVar2[4] = uVar3;
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  puVar2[7] = param_2[7];
  uVar3 = param_2[9];
  uVar4 = param_2[10];
  puVar2[8] = param_2[8];
  puVar2[9] = uVar3;
  puVar2[10] = uVar4;
  puVar2[0xb] = param_2[0xb];
  FUN_00014086(puVar2 + 0xc,param_2 + 0xc);
  *puVar1 = puVar2;
  return;
}
