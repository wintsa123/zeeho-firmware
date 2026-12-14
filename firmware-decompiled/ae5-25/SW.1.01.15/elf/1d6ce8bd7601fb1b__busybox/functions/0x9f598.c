// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f522，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f598
// 地址：0x9f598
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009f598(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;

  iVar2 = param_1;
  uStack_c = param_2;
  iVar1 = FUN_0009f522();
  if ((iVar1 == 0) &&
     (iVar2 = (**(code **)(param_1 + 0x20))
                        (param_1,(int)&uStack_c + 3,1,*(code **)(param_1 + 0x20),iVar2), iVar2 == 1)
     ) {
    uStack_c = uStack_c >> 0x18;
  }
  else {
    uStack_c = 0xffffffff;
  }
  return uStack_c;
}
