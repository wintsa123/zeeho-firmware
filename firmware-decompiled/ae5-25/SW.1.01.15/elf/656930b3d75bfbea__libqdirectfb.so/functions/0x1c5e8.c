// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c8b8、FUN_0001c81c、VectorSignedToFloat、QWindowSystemInterface::handleWheelEvent，读写参数对象字段。
// 名称：FUN_0001c5e8
// 地址：0x1c5e8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c5e8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  uVar5 = *(undefined4 *)(param_2 + 0x18);
  FUN_0001c8b8(&local_38,param_1,param_2);
  iVar2 = *(int *)(param_2 + 0x48);
  iVar3 = *(int *)(param_2 + 0x4c);
  uVar1 = FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  local_2c = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  local_30 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
  local_24 = VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
  QWindowSystemInterface::handleWheelEvent
            (uVar1,iVar2 * 1000 + iVar3 / 1000,&local_30,&local_28,*(int *)(param_2 + 0x20) * 0x78,2
             ,0);
  return;
}
