// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_packet、avio_seek、FUN_000adb1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004cfa8
// 地址：0x4cfa8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004cfa8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  piVar3 = *(int **)(param_1 + 0xc);
  uVar5 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,*piVar3);
  if (*piVar3 == (int)uVar5) {
    uVar4 = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
    uVar5 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),0,0,1);
    uVar1 = piVar3[1];
    iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x1a0);
    *(uint *)(param_2 + 8) = (uint)uVar5 - uVar1;
    *(uint *)(param_2 + 0xc) =
         ((int)((ulonglong)uVar5 >> 0x20) - ((int)uVar1 >> 0x1f)) - (uint)((uint)uVar5 < uVar1);
    if (0 < iVar2) {
      uVar5 = FUN_000adb1c();
      *(undefined8 *)(param_2 + 8) = uVar5;
    }
  }
  else {
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}
