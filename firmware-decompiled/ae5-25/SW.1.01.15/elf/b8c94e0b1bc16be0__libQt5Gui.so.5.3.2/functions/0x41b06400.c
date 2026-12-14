// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_41b063e0、__isoc99_sscanf、FUN_41adc2cc，使用字符串 "%d %d %d %d"，根据条件分支处理。
// 名称：FUN_41b06400
// 地址：0x41b06400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b06400(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_1c;

  uVar2 = param_2;
  uVar3 = param_3;
  local_1c = param_4;
  QByteArray::QByteArray((QByteArray *)&local_1c,200,'\0');
  iVar1 = FUN_41b063e0((QByteArray *)&local_1c,param_1,param_2,param_3,param_4,uVar2,uVar3);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = __isoc99_sscanf(local_1c + *(int *)(local_1c + 0xc),"%d %d %d %d",param_7,param_8,
                            param_6,param_5);
    if (iVar1 < 4) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_41adc2cc((QByteArray *)&local_1c);
  return uVar2;
}
