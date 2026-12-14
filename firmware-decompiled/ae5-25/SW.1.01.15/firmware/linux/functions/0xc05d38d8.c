// 功能：在 USB 端点队列中查找待取消请求并调用 sp_udc_done。
// 名称：sp_udc_dequeue
// 地址：0xc05d38d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d399e) */
/* WARNING: Removing unreachable block (ram,0xc05d396c) */
/* WARNING: Removing unreachable block (ram,0xc05d397e) */
/* WARNING: Removing unreachable block (ram,0xc05d398e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_dequeue(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (*(int *)(_DAT_c084a710 + 0x568) == 0) {
    uVar4 = 0xffffff94;
  }
  else if (param_2 == 0 || param_1 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    for (piVar1 = *(int **)(param_1 + -0x18); (int *)(param_1 + -0x18) != piVar1;
        piVar1 = (int *)*piVar1) {
      if ((int *)param_2 == piVar1 + 2) {
        iVar2 = *piVar1;
        piVar3 = (int *)piVar1[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar1 = (int)piVar1;
        piVar1[1] = (int)piVar1;
        *(undefined4 *)(param_2 + 0x2c) = 0xffffff98;
        sp_udc_done(param_1 + -0x18,piVar1,0xffffff98);
        return 0;
      }
    }
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
