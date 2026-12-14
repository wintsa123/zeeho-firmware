// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb16、avio_r8、avio_skip，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004cd80
// 地址：0x4cd80
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004cd80(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  if (param_2 == (undefined4 *)0x0) {
    avio_rb16();
  }
  else {
    uVar1 = avio_rb16();
    *param_2 = uVar1;
  }
  iVar2 = avio_r8(param_1);
  if (iVar2 << 0x18 < 0) {
    avio_rb16(param_1);
  }
  if (iVar2 << 0x19 < 0) {
    uVar3 = avio_r8(param_1);
    avio_skip(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(int)uVar3 >> 0x1f);
  }
  if (iVar2 << 0x1a < 0) {
    avio_rb16(param_1);
    return;
  }
  return;
}
