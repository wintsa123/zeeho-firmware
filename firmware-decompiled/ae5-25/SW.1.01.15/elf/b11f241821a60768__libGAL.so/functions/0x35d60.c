// 功能：实现 gcoOS_DupFD：处理相关业务逻辑；调用 dup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_DupFD
// 地址：0x35d60
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_DupFD(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dup(param_2);
  if (iVar1 < 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}
