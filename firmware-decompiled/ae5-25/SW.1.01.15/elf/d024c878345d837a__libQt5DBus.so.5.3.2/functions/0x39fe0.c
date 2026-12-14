// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ea8、QString::toUtf8_helper、FUN_00022f08、FUN_0002421c、FUN_00024232，使用字符串 "Invalid object path passed in arguments"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039fe0
// 地址：0x39fe0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00039fe0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int local_20;
  int *piStack_1c;
  int local_18;
  undefined4 uStack_14;

  local_18 = *param_2;
  local_20 = param_1;
  piStack_1c = param_2;
  uStack_14 = param_4;
  FUN_00022ea8();
  QString::toUtf8_helper((QString *)&local_20);
  FUN_00022f08(&local_18);
  if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(local_20 + 4) == 0)) {
    FUN_0002421c(&local_18,"Invalid object path passed in arguments");
    FUN_00024232(&piStack_1c,local_18,uStack_14);
    FUN_00038186(param_1,&piStack_1c);
    FUN_00022f08(&piStack_1c);
  }
  else {
    local_18 = local_20 + *(int *)(local_20 + 0xc);
    FUN_00038048(param_1 + 0x10,*(int *)(param_1 + 0x4c),0x6f,&local_18);
  }
  FUN_00022f3c((QString *)&local_20);
  return;
}
