// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150a20c、FUN_4150a286、FUN_41507cda、FUN_4150a0d6、FUN_4150a2ba，读写参数对象字段。
// 名称：FUN_41507d2c
// 地址：0x41507d2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41507d2c(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = param_1 + 1;
  FUN_4150a20c(puVar2,1);
  uVar3 = *param_1;
  puVar1 = (undefined4 *)FUN_4150a286(puVar2);
  uVar3 = FUN_41507cda(uVar3,param_2 & 0xffff);
  *puVar1 = uVar3;
  FUN_4150a0d6(param_1 + 2,puVar2);
  QString::operator=((QString *)(param_1 + 8),param_2);
  QString::operator=((QString *)(param_1 + 9),param_2);
  QString::operator=((QString *)(param_1 + 10),param_2);
  param_1[0xb] = 1;
  puVar1 = (undefined4 *)FUN_4150a2ba(param_1 + 0xd,param_2 & 0x3f);
  *puVar1 = 0;
  param_1[0xc] = 1;
  return;
}
