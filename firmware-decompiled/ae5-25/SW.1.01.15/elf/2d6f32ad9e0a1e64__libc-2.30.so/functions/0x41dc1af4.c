// 功能：实现 _IO_default_xsgetn：处理相关业务逻辑；调用 mempcpy、__underflow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_IO_default_xsgetn
// 地址：0x41dc1af4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_default_xsgetn(_IO_FILE *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *__src;
  char *pcVar3;
  char *pcVar2;
  char *pcVar4;
  uint __n;
  uint uVar5;

  uVar5 = param_3;
  while( true ) {
    __src = param_1->_IO_read_ptr;
    if (__src < param_1->_IO_read_end) {
      __n = (int)param_1->_IO_read_end - (int)__src;
      if (uVar5 <= __n) {
        __n = uVar5;
      }
      if (__n < 0x15) {
        if (__n != 0) {
          pcVar4 = (char *)((int)param_2 + -1);
          pcVar3 = __src;
          do {
            pcVar2 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
            *pcVar4 = *pcVar3;
            pcVar3 = pcVar2;
          } while (pcVar2 != __src + __n);
          param_2 = (void *)((int)param_2 + __n);
          param_1->_IO_read_ptr = pcVar2;
        }
      }
      else {
        param_2 = mempcpy(param_2,__src,__n);
        param_1->_IO_read_ptr = param_1->_IO_read_ptr + __n;
      }
      uVar5 = uVar5 - __n;
    }
    if (uVar5 == 0) break;
    iVar1 = __underflow(param_1);
    if (iVar1 == -1) {
      return param_3 - uVar5;
    }
  }
  return param_3;
}
