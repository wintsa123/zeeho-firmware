// 功能：实现 hal_btcoex_ConnectNotify：初始化、分配或创建对象并建立所需关联；调用 EXhalbtcoutsrc_connect_notify，根据条件分支处理，读写参数对象字段。
// 名称：hal_btcoex_ConnectNotify
// 地址：0xa9480
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_ConnectNotify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;

  bVar1 = *(byte *)(param_1 + 0x6c8);
  if (param_2 == 1) {
    uVar2 = 1;
    if (0xe < bVar1) {
      uVar2 = 3;
    }
  }
  else if (bVar1 < 0xf) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  EXhalbtcoutsrc_connect_notify(GLBtCoexist,uVar2,param_3,bVar1,param_4);
  return;
}
