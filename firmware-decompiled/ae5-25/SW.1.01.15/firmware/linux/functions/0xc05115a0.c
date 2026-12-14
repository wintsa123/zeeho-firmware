// 功能：DRBG seed 接口：校验种子长度与个性化字串，按需延迟初始化 hash 内核对象、分配新种子缓冲/状态并调用 drbg_seed 播种，管理异步随机就绪回调、引用计数与错误清理。
// 名称：drbg_kcapi_seed
// 地址：0xc05115a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint drbg_kcapi_seed(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char *__s;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char *__s2;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 ****ppppuStack_30;
  undefined4 ****ppppuStack_2c;

  iVar10 = param_1 + 0x40;
  __s = (char *)(*(int *)(param_1 + 0x20) + 0x68);
  iVar1 = memcmp(__s,"drbg_nopr_",10);
  if (iVar1 == 0) {
    iVar1 = 10;
    uStack_3c = 0;
LAB_c05115ea:
    sVar2 = strlen(__s);
    iVar8 = 0;
    __s2 = "hmac_sha1";
    do {
      iVar3 = memcmp(__s + iVar1,__s2,sVar2 - iVar1);
      if (iVar3 == 0) goto LAB_c0511616;
      iVar8 = iVar8 + 1;
      __s2 = __s2 + 0x88;
    } while (iVar8 != 4);
    iVar8 = 0;
  }
  else {
    iVar1 = memcmp(__s,&DAT_c075e718,8);
    if (iVar1 == 0) {
      iVar1 = 8;
      uStack_3c = 1;
      goto LAB_c05115ea;
    }
    iVar8 = 0;
    uStack_3c = 1;
  }
LAB_c0511616:
  puVar9 = (undefined4 *)0x0;
  if (param_3 != 0) {
    puVar9 = &uStack_38;
    ppppuStack_30 = &ppppuStack_30;
    uStack_38 = param_2;
    iStack_34 = param_3;
    ppppuStack_2c = ppppuStack_30;
  }
  mutex_lock(iVar10);
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar4 = drbg_seed(iVar10,puVar9,1);
    goto LAB_c051163e;
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 **)(param_1 + 0xb4) = &DAT_c06e3514 + iVar8 * 0x22;
  uVar4 = (&DAT_c06e3514)[iVar8 * 0x22];
  *(undefined1 *)(param_1 + 0x99) = uStack_3c;
  if ((uVar4 & 7) == 2) {
    *(undefined **)(param_1 + 0xb0) = &DAT_c06e3768;
    uVar4 = drbg_init_hash_kernel(iVar10);
    if (-1 < (int)uVar4) {
      uVar6 = uVar4;
      if (iVar10 == 0) {
        iVar1 = __kmalloc(uVar4,0x24000c0);
        *(int *)(param_1 + 0x50) = iVar1;
        if (iVar1 != 0) {
          *(uint *)(param_1 + 0x4c) = iVar1 + uVar4 & ~uVar4;
          goto LAB_c0511702;
        }
      }
      else {
        uVar5 = uVar4;
        if (*(int *)(param_1 + 0xb4) != 0) {
          uVar5 = *(byte *)(*(int *)(param_1 + 0xb4) + 4) + uVar4;
        }
        iVar1 = __kmalloc(uVar5,0x24000c0);
        *(int *)(param_1 + 0x50) = iVar1;
        if (iVar1 != 0) {
          *(uint *)(param_1 + 0x4c) = iVar1 + uVar4 & ~uVar4;
          if (*(int *)(param_1 + 0xb4) != 0) {
            uVar6 = *(byte *)(*(int *)(param_1 + 0xb4) + 4) + uVar4;
          }
LAB_c0511702:
          iVar1 = __kmalloc(uVar6,0x24000c0);
          *(int *)(param_1 + 0x58) = iVar1;
          if (iVar1 != 0) {
            piVar7 = *(int **)(param_1 + 0xb4);
            *(uint *)(param_1 + 0x54) = iVar1 + uVar4 & ~uVar4;
            if (-1 < *piVar7 << 0x1e) {
              if (*piVar7 << 0x1f < 0) {
                if ((iVar10 != 0) && (piVar7 != (int *)0x0)) {
                  iVar1 = (short)(ushort)*(byte *)(piVar7 + 1) * 3 +
                          (uint)*(byte *)((int)piVar7 + 5) * 4;
LAB_c05117dc:
                  if (iVar1 != 0) {
                    iVar1 = __kmalloc(iVar1 + uVar4,0x24080c0);
                    *(int *)(param_1 + 0x68) = iVar1;
                    if (iVar1 == 0) goto LAB_c05117fa;
                    *(uint *)(param_1 + 100) = ~uVar4 & iVar1 + uVar4;
                  }
                }
              }
              else if ((iVar10 != 0) && (piVar7 != (int *)0x0)) {
                iVar1 = (uint)*(byte *)((int)piVar7 + 5) + (uint)*(byte *)(piVar7 + 1);
                goto LAB_c05117dc;
              }
            }
            if ((int *)(param_1 + 0xc0) == *(int **)(param_1 + 0xc0)) {
LAB_c051178c:
              uVar4 = *(uint *)(param_1 + 0xac);
            }
            else {
              *(undefined4 *)(param_1 + 0xa8) = 0xc051123d;
              *(undefined4 *)(param_1 + 0xd0) = 0xc0511229;
              *(undefined4 *)(param_1 + 0x9c) = 0xffffffe0;
              *(int *)(param_1 + 0xa0) = param_1 + 0xa0;
              *(int *)(param_1 + 0xa4) = param_1 + 0xa0;
              *(undefined4 *)(param_1 + 0xd4) = 0;
              uVar4 = add_random_ready_callback(param_1 + 200);
              if (uVar4 == 0xffffff8e) {
                *(undefined4 *)(param_1 + 0xd0) = 0;
                goto LAB_c051178c;
              }
              if (uVar4 != 0) {
                *(undefined4 *)(param_1 + 0xd0) = 0;
                goto LAB_c0511774;
              }
              uVar4 = crypto_alloc_rng("jitterentropy_rng",0,0);
              *(undefined4 *)(param_1 + 0x60) = 0x32;
              *(uint *)(param_1 + 0xac) = uVar4;
            }
            if (0xfffff000 < uVar4) {
              *(undefined4 *)(param_1 + 0xac) = 0;
              if (uVar4 != 0xfffffffe) goto LAB_c0511774;
              printk(&DAT_c075e78c);
            }
            uVar4 = drbg_seed(iVar10,puVar9,0);
            if (uVar4 != 0) {
LAB_c0511774:
              mutex_unlock(iVar10);
              drbg_uninstantiate(iVar10);
              return uVar4;
            }
            uVar4 = 0;
            goto LAB_c051163e;
          }
        }
      }
LAB_c05117fa:
      uVar4 = 0xfffffff4;
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))(iVar10);
    }
  }
  else {
    uVar4 = 0xffffffa1;
  }
  if (iVar10 != 0) {
    kzfree(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    kzfree(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    kzfree(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
LAB_c051163e:
  mutex_unlock(iVar10);
  return uVar4;
}
