// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b2c4、FUN_0009905c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00095cb4
// 地址：0x95cb4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095cb4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = (int)param_3 >> 5;
  if ((iVar6 == 0) ||
     (iVar1 = FUN_0008b2c4(param_1 + 4,param_2 + 4,iVar6 << 2,param_4,param_4), iVar1 == 0)) {
    uVar3 = 0;
    if ((param_3 & 0x1f) != 0) {
      uVar4 = *(uint *)(param_1 + 4 + iVar6 * 4);
      uVar5 = *(uint *)(param_2 + 4 + iVar6 * 4);
      uVar2 = FUN_0009905c(-1 << (0x20 - (param_3 & 0x1f) & 0xff));
      if (((uVar4 ^ uVar5) & uVar2) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
