// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dc04、FUN_00036d18、FUN_00026098，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036d74
// 地址：0x36d74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00036d74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  param_7 = param_7 & 1;
  uVar1 = FUN_0001dc04(uVar4);
  iVar2 = FUN_0001dc04(uVar4,param_2,param_5,param_6);
  iVar3 = FUN_00036d18(param_1,0x25,uVar1,iVar2,0);
  if (iVar3 == 0) {
    param_7 = 0;
  }
  if (param_7 != 0) {
    *(short *)(iVar3 + 0x24) = (short)*(undefined4 *)(iVar2 + 0x1c);
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
  }
  uVar1 = FUN_00026098(uVar4,*param_8,iVar3);
  *param_8 = uVar1;
  return;
}
