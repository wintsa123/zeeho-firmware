// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::prepend、FUN_0001ee6e、operator_new、FUN_0001edd0、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001eee6
// 地址：0x1eee6
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001eee6(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::prepend();
  }
  else {
    puVar1 = (undefined4 *)FUN_0001ee6e(param_1,0,1);
  }
  puVar2 = operator_new(0x41c);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_2 + 4);
  FUN_0001edd0(puVar2 + 5,param_2 + 5);
  memcpy(puVar2 + 6,param_2 + 6,0x400);
  puVar2[0x106] = param_2[0x106];
  *puVar1 = puVar2;
  return;
}
