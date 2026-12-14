// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077540、FUN_0007754e，根据条件分支处理。
// 名称：FUN_00077a9e
// 地址：0x77a9e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077a9e(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_14;

  uVar1 = (param_2 & 0xffffff) >> 0x10;
  uVar2 = (param_2 & 0xffff) >> 8;
  local_14 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  if (param_2 >> 0x18 == 0) {
    if (uVar1 == 0) {
      if (uVar2 == 0) {
        iVar3 = 3;
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
  }
  FUN_00077540(param_1,2,uVar1,uVar2,param_1);
  FUN_00077540(param_1,4U - iVar3 & 0xff);
  FUN_0007754e(param_1,(int)&local_14 + iVar3,4U - iVar3);
  return;
}
