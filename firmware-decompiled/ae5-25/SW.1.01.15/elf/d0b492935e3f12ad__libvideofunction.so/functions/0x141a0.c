// 功能：功能未能确认；可见对 hwmem_init、PE_ES_Init 的调用。
// 名称：init
// 地址：0x141a0
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::init() */

void ZepRender::init(void)

{
  if (DAT_00027190 == 0) {
    hwmem_init();
    PE_ES_Init();
    DAT_00027190 = 1;
    return;
  }
  return;
}
