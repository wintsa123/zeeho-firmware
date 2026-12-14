// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6ade、QString::arg，操作全局量 DAT_41bd16e4、DAT_41bd1714，按多分支选择处理路径，返回处理结果。
// 名称：FUN_41b7926c
// 地址：0x41b7926c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b7926c(undefined4 param_1,float *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined *local_30;
  undefined4 *local_2c;
  undefined1 auStack_28 [4];
  undefined4 *local_24;

  local_30 = &DAT_41bd16e4;
  switch(param_3) {
  case 0:
    local_2c = (undefined4 *)&DAT_41bd1714;
    break;
  default:
    local_2c = &QArrayData::shared_null;
    goto LAB_41b7929a;
  case 2:
    local_2c = (undefined4 *)&DAT_41bd172c;
    break;
  case 3:
    local_2c = (undefined4 *)&DAT_41bd1744;
    break;
  case 4:
    local_2c = (undefined4 *)&DAT_41bd175c;
    break;
  case 5:
    local_2c = (undefined4 *)&DAT_41bd1774;
  }
  local_24 = &QArrayData::shared_null;
  FUN_41ad6ade(&local_24);
LAB_41b7929a:
  QString::arg(SUB84((double)*param_2,0),auStack_28,&local_30,0,0x67,0xffffffff,0x20);
  uVar1 = 0xffff;
  QString::arg(SUB84((double)param_2[1],0),&local_24,auStack_28,0,0x67,0xffffffff,0x20);
  QString::arg(param_1,&local_24,&local_2c,0,CONCAT22(uVar1,0x20));
  FUN_41ad6ade(&local_24);
  FUN_41ad6ade(auStack_28);
  FUN_41ad6ade(&local_2c);
  FUN_41ad6ade(&local_30);
  return param_1;
}
