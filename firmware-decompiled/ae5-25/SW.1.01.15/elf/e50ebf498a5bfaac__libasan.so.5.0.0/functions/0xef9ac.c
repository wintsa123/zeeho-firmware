// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、p、FUN_000ef4bc，使用字符串 "unreadable"，并访问全局量 DAT_0058a058，根据条件分支处理。
// 名称：FUN_000ef9ac
// 地址：0xef9ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef9ac(undefined4 param_1,uint *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = *param_2;
  uVar2 = param_2[1] + uVar1;
  uVar4 = uVar1;
  if (uVar1 < param_3) {
    uVar4 = param_3;
  }
  uVar5 = uVar2;
  if (param_4 <= uVar2) {
    uVar5 = param_4;
  }
  if (uVar4 < uVar5) {
    if (DAT_0058a058 != '\0') {
      if (param_5 == '\0') {
        pcVar3 = "unreadable";
      }
      else {
        pcVar3 = "readable";
      }
      FUN_000e6f10("Root region %p-%p intersects with mapped region %p-%p (%s)\n",uVar1,uVar2,
                   param_3,param_4,pcVar3);
    }
    if (param_5 != '\0') {
      FUN_000ef4bc(uVar4,uVar5,param_1,&DAT_001153a8);
      return;
    }
  }
  return;
}
