// 功能：把源硬件地址表批量同步到多个目标列表，逐条调用 __hw_addr_sync_one 并维护多个同步计数，失败时返回错误。
// 名称：__hw_addr_sync_multiple
// 地址：0xc062e240
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hw_addr_sync_multiple(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;

  piVar2 = (int *)*param_2;
  piVar5 = (int *)*piVar2;
  piVar4 = param_4;
  do {
    bVar6 = param_2 == piVar2;
    piVar3 = piVar2;
    piVar2 = piVar5;
    if (bVar6) {
      return 0;
    }
    while (piVar3[0xb] != piVar3[0xc]) {
      iVar1 = __hw_addr_sync_one(param_1,piVar3,param_3,piVar4,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      piVar4 = (int *)*piVar2;
      bVar6 = piVar2 == param_2;
      piVar3 = piVar2;
      piVar2 = piVar4;
      if (bVar6) {
        return 0;
      }
    }
    __hw_addr_unsync_one(param_1,param_2,piVar3,param_3);
    piVar5 = (int *)*piVar2;
    piVar4 = piVar5;
  } while( true );
}
