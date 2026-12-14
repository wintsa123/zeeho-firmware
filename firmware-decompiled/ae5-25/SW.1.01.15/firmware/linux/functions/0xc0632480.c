// 功能：删除 proxy neighbour 条目：在哈希链中查找匹配项，摘链后递减表计数并释放该 pneigh 结构，若仍被引用则延后处理。
// 名称：pneigh_delete
// 地址：0xc0632480
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pneigh_delete(int param_1,undefined4 param_2,void *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  size_t __n;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte in_Q;
  undefined1 auStack_a0 [128];

  __n = *(size_t *)(param_1 + 8);
  uVar3 = *(uint *)((int)param_3 + (__n - 4));
  uVar3 = uVar3 ^ uVar3 >> 0x10;
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar3 = uVar3 ^ uVar3 >> 8;
  uVar3 = (uVar3 ^ uVar3 >> 4) & 0xf;
  piVar4 = (undefined4 *)(*(int *)(param_1 + 0x114) + uVar3 * 4);
  piVar1 = (int *)*(int *)(*(int *)(param_1 + 0x114) + uVar3 * 4);
  do {
    if (piVar1 == (int *)0x0) {
      __local_bh_enable_ip(0xc06324e4,0x200);
      return 0xfffffffe;
    }
    iVar2 = memcmp((void *)((int)piVar1 + 9),param_3,__n);
    if (iVar2 == 0) {
      uVar3 = piVar1[1];
      cVar7 = param_4 <= uVar3;
      cVar8 = SBORROW4(uVar3,param_4);
      cVar5 = (int)(uVar3 - param_4) < 0;
      cVar6 = uVar3 == param_4;
      if ((bool)cVar6) {
        *piVar4 = *piVar1;
        __local_bh_enable_ip(0xc06324f8,0x200);
        iVar2 = extraout_r1;
        if (*(code **)(param_1 + 0x20) != (code *)0x0) {
          (**(code **)(param_1 + 0x20))(piVar1);
          iVar2 = extraout_r1_00;
        }
        if (piVar1[1] != 0) {
          iVar2 = (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | in_Q) << 0x1b;
          disableIRQinterrupts();
          piVar4 = *(int **)(piVar1[1] + 0x29c);
          *piVar4 = *piVar4 + -1;
        }
        kfree(piVar1,iVar2);
        return 0;
      }
    }
    piVar4 = piVar1;
    piVar1 = (int *)*piVar1;
  } while( true );
}
