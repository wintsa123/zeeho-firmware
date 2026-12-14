// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_00040330，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004055c
// 地址：0x4055c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8
FUN_0004055c(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  int extraout_r1;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  avio_seek(uVar1,0,*param_3,param_3[1],0);
  if (extraout_r1 < 0) {
    uVar2 = 0x8000000000000000;
  }
  else {
    uVar2 = FUN_00040330(*(undefined4 *)(param_1 + 0x10),0xffffffff,param_5 - *param_3,
                         (param_6 - param_3[1]) - (uint)(param_5 < *param_3),0xffffffff);
    uVar3 = avio_seek(uVar1,(int)((ulonglong)uVar2 >> 0x20),0,0,1);
    *(undefined8 *)param_3 = uVar3;
  }
  return uVar2;
}
