// 功能：RCU 模式的核心 dcache 查找：按子目录名 hash 在父目录 d_hash 链中读锁遍历，比较名字 hash/长度/内容，成功返回 dentry 并输出 seqcount 序号，失败返回 NULL。
// 名称：__d_lookup_rcu
// 地址：0xc04a18a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __d_lookup_rcu(int *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = *param_2;
  uVar8 = param_2[1];
  iVar2 = param_2[2];
  piVar4 = (int *)*DAT_c08009a8;
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
LAB_c04a18ec:
  while (uVar5 = piVar4[-1], param_1 == (int *)piVar4[2]) {
    do {
      if (piVar4[1] == 0) break;
      if (-1 < *param_1 << 0x1e) {
        if (piVar4[5] != uVar8 || piVar4[4] != iVar6) goto LAB_c04a18e6;
        uVar3 = uVar8;
        goto LAB_c04a1934;
      }
      if (iVar6 != piVar4[4]) break;
      if ((uVar5 & 0xfffffffe) == piVar4[-1]) {
        uVar3 = (**(code **)(param_1[0x16] + 0xc))(piVar4 + -2,piVar4[5],piVar4[6]);
        goto joined_r0xc04a1974;
      }
      uVar5 = piVar4[-1];
    } while ((int *)piVar4[2] == param_1);
LAB_c04a1948:
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  goto LAB_c04a18e6;
LAB_c04a1934:
  uVar7 = *(uint *)((uVar8 + iVar2) - uVar3);
  uVar1 = *(uint *)((uVar8 + piVar4[6]) - uVar3);
  if (uVar3 == (uVar8 & 3)) goto LAB_c04a195e;
  if (uVar1 != uVar7) goto LAB_c04a1948;
  uVar3 = uVar3 - 4;
  if (uVar3 == 0) goto LAB_c04a1976;
  goto LAB_c04a1934;
LAB_c04a195e:
  uVar3 = (uVar7 ^ uVar1) & ~(-1 << ((uVar8 & 3) << 3));
joined_r0xc04a1974:
  if (uVar3 == 0) {
LAB_c04a1976:
    *param_3 = uVar5 & 0xfffffffe;
    return piVar4 + -2;
  }
LAB_c04a18e6:
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  goto LAB_c04a18ec;
}
