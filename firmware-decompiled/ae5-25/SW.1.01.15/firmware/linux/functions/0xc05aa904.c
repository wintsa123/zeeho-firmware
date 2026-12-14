// 功能：打开 MTD 字符设备：持锁按次设备号取得 mtd、检查设备与 OTP 模式并分配 mtdchar 私有结构，失败时归还设备引用。
// 名称：mtdchar_open
// 地址：0xc05aa904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * mtdchar_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;

  uVar4 = *(uint *)(param_1 + 0x2c);
  if ((*(int *)(param_2 + 0x20) << 0x1e < 0) && ((int)(uVar4 << 0x1f) < 0)) {
    pcVar1 = (char *)0xfffffff3;
  }
  else {
    mutex_lock(&DAT_c0822e84);
    pcVar1 = (char *)get_mtd_device(0,(uVar4 & 0xfffff) >> 1);
    if (pcVar1 < (char *)0xfffff001) {
      if (*pcVar1 == '\0') {
        pcVar5 = (char *)0xffffffed;
      }
      else {
        iVar3 = *(int *)(param_2 + 0x20) << 0x1e;
        if ((iVar3 < 0) && (-1 < *(int *)(pcVar1 + 4) << 0x15)) {
          pcVar5 = (char *)0xfffffff3;
        }
        else {
          puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,iVar3,0xc0842494,param_4);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = pcVar1;
            *(undefined4 **)(param_2 + 0x78) = puVar2;
            mutex_unlock(&DAT_c0822e84);
            return (char *)0x0;
          }
          pcVar5 = &DAT_fffffff4;
        }
      }
      put_mtd_device(pcVar1);
      pcVar1 = pcVar5;
    }
    mutex_unlock(&DAT_c0822e84);
  }
  return pcVar1;
}
