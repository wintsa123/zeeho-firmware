// 功能：GPU 硬件接口读写硬件寄存器以初始化性能统计。
// 名称：gckHARDWARE_InitProfiler
// 地址：0xc057e970
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckHARDWARE_InitProfiler(int param_1)

{
  int iVar1;
  uint uStack_c;

  iVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,&uStack_c);
  if (-1 < iVar1) {
    gckOS_WriteRegisterEx
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,uStack_c & 0xfffff7ff);
  }
  return;
}
