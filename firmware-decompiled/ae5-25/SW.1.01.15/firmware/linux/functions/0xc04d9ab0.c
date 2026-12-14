// 功能：写开始回调：cont_write_begin 准备页缓冲，失败时 fat_write_failed 截断超出部分。
// 名称：fat_write_begin
// 地址：0xc04d9ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_write_begin(undefined4 param_1,int *param_2,uint param_3,int param_4,uint param_5,
                   undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;

  *param_7 = 0;
  iVar2 = *param_2 + -0x40;
  uVar5 = 0xc04db3d5;
  uVar4 = param_5;
  uVar3 = cont_write_begin();
  iVar1 = (int)uVar3;
  if (iVar1 < 0) {
    fat_write_failed(param_2,(int)((ulonglong)uVar3 >> 0x20),param_3 + param_5,
                     param_4 + (uint)CARRY4(param_3,param_5),uVar4,param_6,param_7,param_8,uVar5,
                     iVar2);
    return iVar1;
  }
  return iVar1;
}
