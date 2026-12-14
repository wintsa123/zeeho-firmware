// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbefde、FUN_41bbed7e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bbf03e
// 地址：0x41bbf03e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbf03e(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 - param_1 < 0x71) {
    FUN_41bbefde();
    return;
  }
  iVar1 = param_2 - param_1 >> 4;
  iVar2 = param_1 + iVar1 * 8;
  FUN_41bbf03e(param_1,iVar2,param_3,param_4,param_1,param_2);
  FUN_41bbf03e(iVar2,param_2,param_3);
  FUN_41bbed7e(param_1,iVar2,param_2,(iVar1 << 3) >> 3,param_2 - iVar2 >> 3,param_3 & 0xff);
  return;
}
