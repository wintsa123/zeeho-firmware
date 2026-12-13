// 功能：功能未能确认；可见对 GL_SemaphoreCreate、__android_log_print 的调用。
// 名称：SOBJ_Initialize
// 地址：0x1de7c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Initialize(void)

{
  int iVar1;
  undefined4 in_r3;

  if ((gSOBJ_IF_Semaphor == 0) &&
     (iVar1 = GL_SemaphoreCreate("SOBJ_IF Semaphor",1,1,&gSOBJ_IF_Semaphor,in_r3), iVar1 != 0)) {
    __android_log_print(5,"StreamObject","[SOBJ ERR]gSOBJ_IF_Semaphor create ERR");
    return 0xfffffffb;
  }
  return 0;
}
