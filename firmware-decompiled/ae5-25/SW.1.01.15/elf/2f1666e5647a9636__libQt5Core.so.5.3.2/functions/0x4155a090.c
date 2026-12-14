// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4155a824、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155a090
// 地址：0x4155a090
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155a090(int *param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint local_20;
  int iStack_1c;

  local_20 = param_3;
  iStack_1c = param_4;
  uVar4 = (**(code **)(*param_1 + 0x38))();
  if ((int)uVar4 == 0) {
    uVar1 = FUN_4155a824(param_1[3],(int)((ulonglong)uVar4 >> 0x20),param_1[6],param_1[7],param_5);
    if (iStack_1c != -1 || local_20 != 0xffffffff) {
      uVar2 = param_5[1];
      if ((int)((uVar2 - iStack_1c) - (uint)(*param_5 < local_20)) < 0 ==
          (SBORROW4(uVar2,iStack_1c) != SBORROW4(uVar2 - iStack_1c,(uint)(*param_5 < local_20)))) {
        puVar3 = &local_20;
      }
      else {
        puVar3 = param_5;
      }
      uVar2 = puVar3[1];
      *param_5 = *puVar3;
      param_5[1] = uVar2;
    }
  }
  else {
    uVar1 = 0;
    param_5[0] = 0xff;
    param_5[1] = 0;
  }
  return uVar1;
}
