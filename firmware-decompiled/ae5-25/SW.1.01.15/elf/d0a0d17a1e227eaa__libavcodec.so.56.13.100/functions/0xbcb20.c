// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00340694、av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000bcca2，根据条件分支处理。
// 名称：FUN_000bcb20
// 地址：0xbcb20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000bcb20(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  size_t __n;
  short sVar4;
  void *__src;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  void *__dest;
  void *__src_00;
  uint *local_34;
  uint *local_30;
  uint *puStack_2c;

  __src = *(void **)(param_1 + 0x3c);
  if (*(int *)(param_1 + 100) == 2) {
    sVar4 = **(short **)(param_1 + 0x60);
  }
  else {
    sVar4 = 0;
  }
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar1) {
    uVar3 = *(uint *)(param_4 + 0x1c);
    puVar5 = *(uint **)(param_4 + 0x18);
    if ((int)uVar3 < 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_30 = (uint *)((int)puVar5 + uVar3);
    local_34 = puVar5;
    puStack_2c = puVar5;
    if (puVar5 != local_30) {
      do {
        if (uVar3 < 5) {
          puVar5 = (uint *)((int)puVar5 + uVar3);
        }
        else {
          puVar5 = puVar5 + 1;
        }
        if ((int)local_30 - (int)puVar5 < 4) {
          local_34 = puVar5;
          break;
        }
        uVar3 = *puVar5;
        local_34 = puVar5 + 1;
        if ((int)local_30 - (int)(puVar5 + 1) < 4) break;
        uVar6 = puVar5[1];
        puVar5 = puVar5 + 2;
        local_34 = puVar5;
        if (uVar6 == 0) break;
        if (uVar6 == 1) {
          if (uVar3 < 0x303) {
            uVar6 = uVar3 / 3;
            if (2 < uVar3) goto LAB_000bcca2;
          }
          else {
            uVar6 = 0x100;
LAB_000bcca2:
            iVar9 = 0;
            puVar11 = (uint *)((int)__src + -4);
            iVar1 = (int)local_30 - (int)puVar5;
            do {
              while (2 < iVar1) {
                local_34 = (uint *)((int)puVar5 + 3);
                iVar9 = iVar9 + 1;
                uVar3 = (uint)*(byte *)((int)puVar5 + 1) << 8 | (uint)(byte)*puVar5 << 0x10 |
                        (uint)*(byte *)((int)puVar5 + 2);
                puVar11 = puVar11 + 1;
                *puVar11 = uVar3 >> 4 & 0x30303 | uVar3 << 2 | 0xff000000;
                puVar5 = local_34;
                if ((int)uVar6 <= iVar9) goto LAB_000bccf6;
                iVar1 = (int)local_30 - (int)local_34;
              }
              iVar9 = iVar9 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = 0xff000000;
            } while (iVar9 < (int)uVar6);
          }
LAB_000bccf6:
          param_2[0x4c] = 1;
        }
        else {
          if (uVar6 < 10) {
            iVar1 = (*(code *)(&PTR_FUN_000bc560_1_005b14f8)[uVar6 - 2])
                              (&local_34,*(undefined4 *)((int)__src + 0x400),
                               *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c));
            if (iVar1 != 0) {
              av_log(param_1,0x10,"Error decoding %s chunk\n",(&PTR_DAT_005b1518)[uVar6 - 2]);
              return -0x41444e49;
            }
          }
          else {
            av_log(param_1,0x18,"Ignoring unknown chunk type %u\n");
          }
          puVar5 = local_34;
        }
        uVar3 = (int)local_30 - (int)puVar5;
      } while (local_30 != puVar5);
    }
    uVar3 = *(uint *)(param_1 + 0x7c);
    __dest = (void *)*param_2;
    __src_00 = *(void **)((int)__src + 0x400);
    if (0 < (int)uVar3) {
      uVar6 = 0;
      __n = *(size_t *)(param_1 + 0x78);
      do {
        while (sVar4 != 0x100) {
          memcpy(__dest,__src_00,__n);
          __n = *(size_t *)(param_1 + 0x78);
          uVar3 = *(uint *)(param_1 + 0x7c);
          __src_00 = (void *)((int)__src_00 + __n);
LAB_000bcbf2:
          uVar6 = uVar6 + 1;
          __dest = (void *)((int)__dest + param_2[8]);
          if ((int)uVar3 <= (int)uVar6) goto LAB_000bcc58;
        }
        if ((int)__n < 1) goto LAB_000bcbf2;
        puVar2 = (undefined1 *)((int)__dest + -1);
        uVar10 = 0;
        do {
          uVar7 = uVar10 & 3;
          uVar8 = uVar3 & ~((int)uVar3 >> 0x20);
          if ((int)uVar3 < 0) {
            uVar8 = uVar3 + 3;
          }
          iVar1 = (int)uVar10 >> 2;
          uVar10 = uVar10 + 1;
          puVar2 = puVar2 + 1;
          *puVar2 = *(undefined1 *)
                     ((int)__src_00 +
                     iVar1 + (uVar6 & 3) * ((int)__n >> 2) +
                             __n * (((int)uVar8 >> 2) * uVar7 + ((int)uVar6 >> 2)));
          __n = *(size_t *)(param_1 + 0x78);
          uVar3 = *(uint *)(param_1 + 0x7c);
        } while ((int)uVar10 < (int)__n);
        uVar6 = uVar6 + 1;
        __dest = (void *)((int)__dest + param_2[8]);
      } while ((int)uVar6 < (int)uVar3);
    }
LAB_000bcc58:
    memcpy((void *)param_2[1],__src,0x400);
    *param_3 = 1;
    iVar1 = *(int *)(param_4 + 0x1c);
  }
  return iVar1;
}
