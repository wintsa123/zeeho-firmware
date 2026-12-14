// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_0001c784、FUN_000986b4、FUN_000904c0、FUN_0009d99a，操作全局量 LAB_000909f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009099c
// 地址：0x9099c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009099c(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar4 = 0;
  local_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  FUN_00097222();
  puVar6 = &local_20;
  while( true ) {
    iVar1 = FUN_0001c784(0,param_1,param_2);
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 0) break;
    if (iVar1 < 0) {
      return iVar1;
    }
    *(char *)puVar6 = (char)iVar1;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    *(undefined1 *)puVar6 = 0;
    iVar4 = iVar4 + 1;
    iVar1 = FUN_000904c0(&local_24,&local_20,1);
    if (iVar1 == 1) {
      return local_24;
    }
    if (iVar4 == 6) goto LAB_000909f2;
    param_2 = 0x32;
  }
  if ((*piVar2 == 0xb) && (iVar4 != 0)) {
LAB_000909f2:
    iVar1 = 0x3f;
    uVar3 = 0xf - *param_1;
    uVar5 = iVar4 - 1U;
    if (uVar3 <= iVar4 - 1U) {
      uVar5 = uVar3;
    }
    FUN_0009d99a(param_1 + *param_1 + 1,(int)&local_20 + 1,uVar5);
    *param_1 = (char)uVar5 + *param_1;
  }
  return iVar1;
}
