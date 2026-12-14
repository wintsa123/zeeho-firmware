// 功能：实现 SOBJ_WaitStreamBufSizeBlocked：检查条件或比较数据并返回判断结果；调用 STRM_BUF_GetStreamSize、GL_SemaphoreTake、GL_SemaphoreGive、__android_log_print，使用字符串 "StreamObject"，根据条件分支处理，读写参数对象字段。
// 名称：SOBJ_WaitStreamBufSizeBlocked
// 地址：0x1d418
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

uint SOBJ_WaitStreamBufSizeBlocked(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if ((iVar2 != 1) && (uVar1 < param_2)) {
    *(uint *)(param_1 + 0x23a8) = param_2;
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x28),0xffffffff);
    uVar1 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
    if (uVar1 < param_2) {
      __android_log_print(5,"StreamObject",
                          "[SOBJ WARNING] stream buffer size is smaller than requested size.\n");
      __android_log_print(5,"StreamObject","[SOBJ WARNING] buf_size = %u,  size = %u\n",uVar1,
                          param_2);
    }
    *(undefined4 *)(param_1 + 0x23a8) = 0;
    if (*(int *)(param_1 + 0x23ac) == 1) {
      *(undefined4 *)(param_1 + 0x23ac) = 0;
      return 0xffffffff;
    }
  }
  return uVar1;
}
