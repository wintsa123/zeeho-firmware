// 功能：实现 _FS_CloseFileHandle：解析输入并执行相应处理流程；操作全局量 LAB_0001f0da、DAT_0003234c，根据条件分支处理，包含循环遍历。
// 名称：_FS_CloseFileHandle
// 地址：0x1f0a4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _FS_CloseFileHandle(int param_1)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = pFSdatastrut;
  do {
    if (*(int *)puVar2 == param_1) {
LAB_0001f0da:
      if ((*(int *)((int)puVar2 + 4) != 0) && (*(int *)((int)puVar2 + 0x14) == 1)) {
        *(int *)((int)puVar2 + 0x14) = 0;
      }
      *(int *)puVar2 = -1;
      *(int *)((int)puVar2 + 4) = 0;
      *(int *)((int)puVar2 + 8) = 0;
      *(int *)((int)puVar2 + 0xc) = 0;
    }
    else {
      iVar1 = *(int *)((int)puVar2 + 0xc);
      if (iVar1 < 0) goto LAB_0001f0da;
      if (iVar1 != 0) {
        *(int *)((int)puVar2 + 0xc) = iVar1 + -1;
      }
    }
    puVar2 = (undefined1 *)((int)puVar2 + 0x18);
    if (puVar2 == &DAT_0003234c) {
      return;
    }
  } while( true );
}
