// 功能：推进请求部分完成进度：记录错误、更新统计，循环 finished bio 并完成整块 bio，按完成字节减少 data_len、前移扇区号并更新请求标志，最后重算段数并返回是否还有数据。
// 名称：blk_update_request
// 地址：0xc051b704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_update_request(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;

  uVar2 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    if (((*(int *)(param_1 + 0x24) == 1) && (*(undefined4 *)(param_1 + 0x9c) = 0, param_2 != 0)) &&
       ((*(uint *)(param_1 + 0x28) & 0x100000) == 0)) {
      if (param_2 == -0x3d) {
        pcVar8 = "critical medium";
      }
      else if (param_2 < -0x3c) {
        if (param_2 == -0x6e) {
          pcVar8 = "timeout";
        }
        else if (param_2 == -0x43) {
          pcVar8 = "recoverable transport";
        }
        else {
          pcVar8 = "critical target";
          if (param_2 != -0x79) {
            pcVar8 = "I/O";
          }
        }
      }
      else if (param_2 == -0x34) {
        pcVar8 = "critical nexus";
      }
      else {
        pcVar8 = "critical space allocation";
        if (param_2 != -0x1c) {
          pcVar8 = "I/O";
        }
      }
      iVar1 = ___ratelimit(&DAT_c081c508,"blk_update_request");
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x6c) == 0) {
          puVar5 = &DAT_c0748b44;
        }
        else {
          puVar5 = (undefined2 *)(*(int *)(param_1 + 0x6c) + 0xc);
        }
        printk(&DAT_c0760548,"blk_update_request",pcVar8,puVar5,*(undefined4 *)(param_1 + 0x38),
               *(undefined4 *)(param_1 + 0x3c));
      }
    }
    blk_account_io_completion(param_1,param_3);
    iVar1 = 0;
    do {
      while( true ) {
        iVar9 = iVar1;
        puVar7 = *(undefined4 **)(param_1 + 0x40);
        if (puVar7 == (undefined4 *)0x0) goto LAB_c051b802;
        uVar4 = puVar7[8];
        uVar3 = uVar4;
        if (param_3 <= uVar4) {
          uVar3 = param_3;
        }
        if (uVar4 <= param_3) {
          *(undefined4 *)(param_1 + 0x40) = *puVar7;
        }
        if (param_2 != 0) {
          puVar7[2] = param_2;
        }
        if ((*(uint *)(param_1 + 0x28) & 0x100000) != 0) {
          *(ushort *)(puVar7 + 4) = *(ushort *)(puVar7 + 4) | 0x40;
        }
        bio_advance(puVar7,uVar3);
        if ((puVar7[8] == 0) && ((*(uint *)(param_1 + 0x28) & 0x1000000) == 0)) break;
        param_3 = param_3 - uVar3;
        iVar1 = iVar9 + uVar3;
        if (param_3 == 0) goto LAB_c051b79a;
      }
      bio_endio(puVar7);
      param_3 = param_3 - uVar3;
      iVar1 = iVar9 + uVar3;
    } while (param_3 != 0);
LAB_c051b79a:
    iVar9 = iVar9 + uVar3;
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 == 0) {
LAB_c051b802:
      *(undefined4 *)(param_1 + 0x34) = 0;
      return 0;
    }
    uVar3 = *(int *)(param_1 + 0x34) - iVar9;
    *(uint *)(param_1 + 0x34) = uVar3;
    if (*(int *)(param_1 + 0x24) == 1) {
      uVar4 = *(uint *)(param_1 + 0x38);
      *(uint *)(param_1 + 0x38) = uVar4 + (iVar9 >> 9);
      *(uint *)(param_1 + 0x3c) =
           *(int *)(param_1 + 0x3c) + (iVar9 >> 0x1f) + (uint)CARRY4(uVar4,iVar9 >> 9);
    }
    if ((*(uint *)(param_1 + 0x28) & 0x4000000) != 0) {
      uVar4 = *(uint *)(param_1 + 0x28) & 0xfffffff8;
      *(uint *)(param_1 + 0x28) = uVar4;
      *(uint *)(param_1 + 0x28) = uVar4 | *(uint *)(iVar1 + 0xc) & 7;
    }
    uVar4 = *(uint *)(iVar1 + 0x20);
    if (uVar4 != 0) {
      if (1 < (*(uint *)(iVar1 + 0xc) >> 0x1d) - 2) {
        uVar6 = *(int *)(*(int *)(iVar1 + 0x24) * 0xc + *(int *)(iVar1 + 0x58) + 4) -
                *(int *)(iVar1 + 0x28);
        if (uVar6 <= uVar4) {
          uVar4 = uVar6;
        }
      }
      if (uVar3 < uVar4) {
        blk_dump_rq_flags(param_1,"request botched");
        iVar1 = *(int *)(param_1 + 0x40);
        uVar3 = 0;
        if (iVar1 != 0) {
          uVar3 = *(uint *)(iVar1 + 0x20);
          if ((uVar3 != 0) && (1 < (*(uint *)(iVar1 + 0xc) >> 0x1d) - 2)) {
            uVar4 = *(int *)(*(int *)(iVar1 + 0x24) * 0xc + *(int *)(iVar1 + 0x58) + 4) -
                    *(int *)(iVar1 + 0x28);
            if (uVar4 <= uVar3) {
              uVar3 = uVar4;
            }
          }
        }
        *(uint *)(param_1 + 0x34) = uVar3;
      }
    }
    blk_recalc_rq_segments(param_1);
    uVar2 = 1;
  }
  return uVar2;
}
