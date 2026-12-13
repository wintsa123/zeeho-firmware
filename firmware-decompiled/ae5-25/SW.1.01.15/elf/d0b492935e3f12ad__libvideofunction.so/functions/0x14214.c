// 功能：析构 ZepRender 对象。
// 名称：~ZepRender
// 地址：0x14214
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::~ZepRender() */

ZepRender * __thiscall ZepRender::~ZepRender(ZepRender *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x28);
  if ((puVar1 == (undefined4 *)0x0) || (*(int *)(this + 0x2c) == 0)) {
    return this;
  }
  PE_ES_Close(*puVar1);
  hwmem_free((lambo86_mem_addr *)puVar1[0x57]);
  free(*(void **)(this + 0x28));
  return this;
}
