// 功能：实现 xmlExpNewSeq：初始化、分配或创建对象并建立所需关联；调用 xmlExpFree、FUN_00074940，根据条件分支处理，返回处理结果。
// 名称：xmlExpNewSeq
// 地址：0x757b2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpNewSeq(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      xmlExpFree(param_1);
      uVar1 = 0;
      xmlExpFree(param_1,param_3);
    }
    else {
      uVar1 = FUN_00074940(param_1,3,param_2,param_3,0,0,0);
    }
  }
  return uVar1;
}
