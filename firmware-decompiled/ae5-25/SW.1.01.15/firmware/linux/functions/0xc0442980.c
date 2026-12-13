// 功能：功能未能确认；可见对 __init_waitqueue_head、wait_for_completion 的调用。
// 名称：__wait_rcu_gp
// 地址：0xc0442980
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wait_rcu_gp(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;

  if (0 < param_2) {
    iVar1 = param_4;
    piVar3 = param_3;
    iVar4 = 0;
    while( true ) {
      if ((param_1 == 0) || (*piVar3 != -0x3fbbcfbb && *piVar3 != -0x3fbbcfc7)) {
        *(undefined4 *)(iVar1 + 8) = 0;
        __init_waitqueue_head(iVar1 + 0xc,"&x->wait",&DAT_c083fdbc);
        (*(code *)*piVar3)(iVar1,0xc0442979);
      }
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + 0x14;
      if (param_2 == iVar4 + 1) break;
      iVar4 = iVar4 + 1;
    }
    iVar1 = 0;
    iVar2 = param_4 + 8;
    do {
      if ((param_1 == 0) || (param_3[iVar1] != -0x3fbbcfbb && param_3[iVar1] != -0x3fbbcfc7)) {
        wait_for_completion(iVar2);
      }
      bVar5 = iVar4 != iVar1;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (bVar5);
  }
  return;
}
