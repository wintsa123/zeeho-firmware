// 功能：实现 shrRealloc：处理相关业务逻辑；调用 shrFree、audioPrint、shrMalloc，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：shrRealloc
// 地址：0x2efdc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrRealloc(int, unsigned int, unsigned int&) */

uint shrRealloc(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = shrFree(param_1,(void *)*param_3,0);
  if (0xfffffffd < uVar1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrRealloc",0x57,
               "shrFree for %d:0x%08x Failed\n",param_1,*param_3);
    return uVar1;
  }
  uVar1 = shrMalloc(param_2,param_3);
  if (uVar1 == 0xffffffff) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrRealloc",0x5e,
               "shrMalloc for %d Failed\n",param_2);
  }
  return uVar1;
}
