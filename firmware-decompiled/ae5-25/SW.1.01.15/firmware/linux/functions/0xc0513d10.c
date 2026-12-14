// 功能：非零拷贝密码请求主循环：申请一页临时缓冲，按最多 4096 字节分块从用户缓冲拷入，构造单段 scatterlist 调用 hash_n_crypt，存在密码算法时把结果回拷用户，最后释放页并返回首个错误。
// 名称：__crypto_run_std
// 地址：0xc0513d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __crypto_run_std(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  uVar9 = *(uint *)(param_2 + 8);
  iVar1 = __get_free_pages(0x24000c0,0);
  if (iVar1 == 0) {
    if (_DAT_c0847ac0 < 1) {
      iVar2 = -0xc;
    }
    else {
      iVar1 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
      uStack_50 = 0xbe;
      iVar2 = -0xc;
      printk(&DAT_c075f190,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8),"__crypto_run_std");
    }
  }
  else {
    uVar8 = *(uint *)(param_2 + 0xc);
    uVar10 = *(uint *)(param_2 + 0x10);
    uStack_3c = uVar9;
    if (0xfff < uVar9) {
      uStack_3c = 0x1000;
    }
    if (uVar9 != 0) {
      do {
        uVar7 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
        uVar5 = uStack_3c;
        if (uVar9 <= uStack_3c) {
          uVar5 = uVar9;
        }
        if (!CARRY4(uVar8,uVar5) && uVar8 + uVar5 <= uVar7) {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          uVar7 = arm_copy_from_user(iVar1,uVar8,uVar5);
          if (uVar7 == 0) goto LAB_c0513d7c;
LAB_c0513e0c:
          __memzero(iVar1 + (uVar5 - uVar7),uVar7);
          if (_DAT_c0847ac0 < 1) {
LAB_c0513e26:
            iVar2 = -0xe;
          }
          else {
            iVar6 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
            iVar2 = -0xe;
            uStack_50 = 0xcb;
            uStack_4c = uVar5;
            uStack_48 = uVar8;
            printk(&DAT_c075f1c8,iVar6 + 0x30c,*(undefined4 *)(iVar6 + 0x1e8),"__crypto_run_std");
          }
          goto LAB_c0513e2a;
        }
        uVar7 = uVar5;
        if (uVar5 != 0) goto LAB_c0513e0c;
LAB_c0513d7c:
        sg_init_one(auStack_38,iVar1,uVar5);
        uStack_50 = uVar5;
        iVar2 = hash_n_crypt(param_1,param_2,auStack_38);
        if (iVar2 != 0) {
          if (0 < _DAT_c0847ac0) {
            uStack_50 = 0xd5;
            puVar4 = &DAT_c075f214;
            iVar6 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
LAB_c0513df4:
            printk(puVar4,iVar6 + 0x30c,*(undefined4 *)(iVar6 + 0x1e8),"__crypto_run_std");
          }
          goto LAB_c0513e2a;
        }
        if (*(int *)(param_1 + 0x14) != 0) {
          uVar7 = *(uint *)(((uint)&uStack_50 & 0xffffe000) + 8);
          if (!CARRY4(uVar10,uVar5) && uVar10 + uVar5 <= uVar7) {
            uVar7 = 0;
          }
          uVar3 = uVar5;
          if (uVar7 == 0) {
            uVar3 = arm_copy_to_user(uVar10,iVar1,uVar5);
          }
          if (uVar3 != 0) {
            if (_DAT_c0847ac0 < 1) goto LAB_c0513e26;
            puVar4 = &DAT_c075f248;
            uStack_50 = 0xdb;
            iVar6 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
            iVar2 = -0xe;
            goto LAB_c0513df4;
          }
        }
        uVar9 = uVar9 - uVar5;
        uVar10 = uVar10 + uVar5;
        uVar8 = uVar8 + uVar5;
      } while (uVar9 != 0);
    }
    iVar2 = 0;
LAB_c0513e2a:
    free_pages(iVar1,0);
  }
  return iVar2;
}
