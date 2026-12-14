// 功能：以深度优先遍历 dentry 子树：维护遍历状态（当前节点、父节点、回调返回值），按 enter/visit/leave 阶段调用回调，处理 DCACHE_RCUACCESS 回收、锁重试与 revalidate 标记。
// 名称：d_walk
// 地址：0xc04a00ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void d_walk(int *param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uStack_40;
  uint uStack_38;

  do {
  } while ((_DAT_c0843844 & 1) != 0);
  uStack_38 = _DAT_c0843844;
  uStack_40 = _DAT_c0843844 & 1;
LAB_c04a0116:
  uVar3 = (*param_3)(param_2,param_1);
  if (uVar3 == 2) {
    bVar2 = false;
  }
  else {
    if ((uVar3 & 0xfffffffd) == 1) {
      return;
    }
    bVar2 = true;
  }
  piVar7 = param_1;
  do {
    piVar8 = piVar7 + 0x1e;
    piVar6 = (int *)*piVar8;
    piVar5 = piVar7;
joined_r0xc04a013a:
    do {
      do {
        piVar1 = piVar6;
        if (piVar1 == piVar8) {
          piVar7 = piVar5;
          if (piVar5 == param_1) {
LAB_c04a01a0:
            if ((uStack_40 != 0) || (_DAT_c0843844 == uStack_38)) {
              if (param_4 == (code *)0x0) {
                return;
              }
              (*param_4)(param_2);
              return;
            }
          }
          else {
            while ((piVar5 = (int *)piVar7[4], uStack_40 != 0 || (_DAT_c0843844 == uStack_38))) {
              piVar8 = piVar5 + 0x1e;
              while( true ) {
                piVar6 = (int *)piVar7[0x1c];
                piVar7 = piVar6 + -0x1c;
                if (piVar6 == piVar8) break;
                if (-1 < piVar6[-0x1c] << 0x10) goto joined_r0xc04a013a;
              }
              if (param_1 == piVar5) goto LAB_c04a01a0;
              piVar7 = piVar5;
            }
          }
          if (!bVar2) {
            return;
          }
          uStack_38 = 1;
          uStack_40 = 1;
          goto LAB_c04a0116;
        }
        piVar7 = piVar1 + -0x1c;
        piVar6 = (int *)*piVar1;
      } while ((piVar1[-0x1c] & 0x20000000U) != 0);
      iVar4 = (*param_3)(param_2,piVar7);
      if (iVar4 == 2) {
        bVar2 = false;
      }
      else {
        if (iVar4 == 3) goto joined_r0xc04a013a;
        if (iVar4 == 1) {
          return;
        }
      }
    } while (piVar1 + 2 == (int *)piVar1[2]);
  } while( true );
}
