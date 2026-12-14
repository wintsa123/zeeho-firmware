// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00017a7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017ae4
// 地址：0x17ae4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00017ae4(uint *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  while( true ) {
    while( true ) {
      if (param_3 == 0 && param_4 == 0) {
        return 0;
      }
      uVar3 = *param_1;
      if (uVar3 == 0) break;
      if (param_4 < (int)(uint)(param_3 < uVar3)) {
        uVar2 = param_3;
      }
      else {
        uVar2 = uVar3;
      }
      *param_1 = uVar3 - uVar2;
      param_1[1] = param_1[1] + uVar2;
      uVar3 = param_1[2];
      bVar4 = param_3 < uVar2;
      param_3 = param_3 - uVar2;
      param_4 = param_4 - (uint)bVar4;
      param_1[2] = uVar3 + uVar2;
      param_1[3] = param_1[3] + (uint)CARRY4(uVar3,uVar2);
    }
    if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) break;
    iVar1 = FUN_00017a7c(param_1);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
  }
  return 0;
}
