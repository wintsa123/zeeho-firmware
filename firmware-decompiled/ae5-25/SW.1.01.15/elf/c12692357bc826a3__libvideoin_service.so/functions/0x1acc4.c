// 功能：BpVideoIn：初始化 buf_pal_info。
// 名称：init_buf_pal_info
// 地址：0x1acc4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::init_buf_pal_info() */

void __thiscall videoin::BpVideoIn::init_buf_pal_info(BpVideoIn *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  size_t __size;

  if ((*(int *)(this + 0x18) == 0) && (iVar6 = *(int *)(this + 0x14), 0 < iVar6)) {
    __size = iVar6 << 2;
    pvVar1 = malloc(__size);
    *(void **)(this + 0x18) = pvVar1;
    pvVar2 = malloc(__size);
    *(void **)(this + 0x1c) = pvVar2;
    pvVar3 = malloc(__size);
    *(void **)(this + 0x20) = pvVar3;
    pvVar4 = malloc(__size);
    *(void **)(this + 0x24) = pvVar4;
    if ((pvVar1 == (void *)0x0) ||
       (((pvVar2 == (void *)0x0 || (pvVar3 == (void *)0x0)) || (pvVar4 == (void *)0x0)))) {
      __android_log_print(6,&DAT_0001dbfe,
                          "[%s:%d] Allocation failed: %p %p %p %p with buffer count %d\n",
                          "init_buf_pal_info",0x325,pvVar1,pvVar2,pvVar3,pvVar4,iVar6);
      *(undefined4 *)(this + 0x14) = 0xffffffff;
    }
    else {
      iVar5 = 0;
      do {
        *(undefined4 *)((int)pvVar1 + iVar5 * 4) = 0;
        *(undefined4 *)((int)pvVar2 + iVar5 * 4) = 0;
        *(undefined4 *)((int)pvVar3 + iVar5 * 4) = 0;
        *(undefined4 *)((int)pvVar4 + iVar5 * 4) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar6 != iVar5);
    }
  }
  return;
}
