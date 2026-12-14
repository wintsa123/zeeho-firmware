// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 ZepRender::start、puts、PE_ES_Start，使用字符串 "es_handle is null"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x14714
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::start() */

bool __thiscall ZepRender::start(ZepRender *this)

{
  int iVar1;

  if (*(undefined4 **)(this + 0x28) == (undefined4 *)0x0) {
    puts("es_handle is null");
    return true;
  }
  if (*(int *)(this + 0x2c) == 0) {
    return false;
  }
  iVar1 = PE_ES_Start(**(undefined4 **)(this + 0x28));
  return iVar1 != 0;
}
