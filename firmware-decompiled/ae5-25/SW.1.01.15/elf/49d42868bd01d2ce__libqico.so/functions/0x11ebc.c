// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::read、FUN_00012f46，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011ebc
// 地址：0x11ebc
// 组件：libqico.so
// 反编译器：Ghidra 12.2

bool FUN_00011ebc(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = param_3;
  uStack_c = param_4;
  lVar2 = QIODevice::read(param_1,0x10);
  if (lVar2 == 0x10) {
    *param_2 = param_1;
    *(short *)(param_2 + 1) = (short)param_2;
    *(short *)((int)param_2 + 6) = (short)((uint)param_2 >> 0x10);
    uVar1 = FUN_00012f46(&uStack_10);
    param_2[2] = uVar1;
    uVar1 = FUN_00012f46(&uStack_c);
    param_2[3] = uVar1;
  }
  return lVar2 == 0x10;
}
