// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b01e40、FUN_41b0243c、FUN_41affe84、FUN_41b02410，操作全局量 LAB_41b02604，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b025e0
// 地址：0x41b025e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b025e0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_3c [44];

  FUN_41b01e40(auStack_3c);
  puVar4 = (uint *)*param_1;
  uVar3 = puVar4[2] & 0x7fffffff;
  uVar1 = puVar4[1] + 1;
  if (*puVar4 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b02604;
    uVar2 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar2 = 8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b0243c(param_1,puVar4[1],uVar3,uVar2);
LAB_41b02604:
  uVar2 = FUN_41affe84(*param_1);
  FUN_41b01e40(uVar2,auStack_3c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41b02410(auStack_3c);
  return;
}
