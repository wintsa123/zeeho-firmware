// 功能：将 MTD 设备注册为 blockrom 块设备：要求设备名以点结尾且擦除块大小非零，分配映射结构、按块大小算出块数并扫描坏块建立好块表，最后调用 add_mtd_blktrans_dev 注册；失败时释放映射。
// 名称：blockrom_add_mtd
// 地址：0xc05acf08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blockrom_add_mtd(undefined4 param_1,int param_2)

{
  longlong lVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int extraout_r2;
  uint uVar5;
  uint uVar6;
  char *__s;
  int iVar7;
  undefined8 uVar8;

  __s = *(char **)(param_2 + 0x38);
  sVar2 = strlen(__s);
  if (((__s[sVar2 - 1] != '.') || (*(int *)(param_2 + 0xac) == 0)) ||
     (puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0), puVar3 == (undefined4 *)0x0)
     ) {
    return;
  }
  iVar7 = *(int *)(param_2 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  puVar3[3] = param_2;
  puVar3[7] = uVar4;
  if (iVar7 == 0) {
    iVar7 = __udivsi3(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x10));
  }
  else {
    __do_div64(*(undefined4 *)(param_2 + 8),iVar7);
    iVar7 = extraout_r2;
  }
  puVar3[0x18] = iVar7;
  uVar8 = __kmalloc(iVar7 << 2,0x24080c0);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  puVar3[0x17] = (int)uVar8;
  if ((int)uVar8 != 0) {
    uVar6 = 0;
    *puVar3 = param_1;
    iVar7 = 0;
    if (puVar3[0x18] == 0) {
      uVar5 = 0;
    }
    else {
LAB_c05acf8c:
      do {
        lVar1 = (ulonglong)uVar6 * (ulonglong)*(uint *)(puVar3[3] + 0x10);
        uVar8 = mtd_block_isbad(puVar3[3],uVar4,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar5 = puVar3[0x18];
        if ((int)uVar8 == 0) {
          if (uVar6 < uVar5) {
            *(uint *)(puVar3[0x17] + iVar7 * 4) = uVar6;
            iVar7 = iVar7 + 1;
            uVar5 = puVar3[0x18];
          }
        }
        else {
          uVar6 = uVar6 + 1;
          if (uVar6 < uVar5) {
            puVar3[0x19] = puVar3[0x19] + 1;
            goto LAB_c05acf8c;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    uVar6 = *(uint *)(puVar3[3] + 0x10);
    puVar3[10] = 1;
    puVar3[9] = (uVar5 - puVar3[0x19]) * (uVar6 >> 0xb);
    iVar7 = add_mtd_blktrans_dev(puVar3);
    if (iVar7 == 0) {
      iVar7 = puVar3[0x18] - puVar3[0x19];
      printk(&DAT_c076e49c,*(undefined4 *)(puVar3[3] + 0x3c),
             (uint)(*(int *)(puVar3[3] + 0x10) * iVar7) >> 10,iVar7,puVar3[0x19],puVar3[0x18]);
      return;
    }
  }
  free_map(puVar3);
  return;
}
