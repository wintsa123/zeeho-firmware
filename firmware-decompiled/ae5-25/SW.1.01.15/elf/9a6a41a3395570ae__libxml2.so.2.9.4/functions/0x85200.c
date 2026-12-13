// 功能：功能未能确认；可见向文件流写入数据、复制指定字节数的内存的操作。
// 名称：FUN_00085200
// 地址：0x85200
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00085200(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  if ((int)param_1[9] < 1) {
    *param_1 = 0xffffffff;
  }
  else {
    iVar4 = param_1[9] + -1;
    param_1[9] = iVar4;
    iVar4 = iVar4 * 0x10;
    iVar2 = param_1[10] + iVar4;
    iVar3 = *(int *)(param_1[2] + 0x14);
    uVar1 = *(undefined4 *)(iVar2 + 4);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    param_1[5] = *(undefined4 *)(param_1[10] + iVar4);
    param_1[0xe] = uVar1;
    param_1[6] = uVar5;
    if (0 < iVar3) {
      if (*(void **)(iVar2 + 0xc) == (void *)0x0) {
        fwrite("exec save: allocation failed",1,0x1c,stderr);
        *param_1 = 0xfffffffa;
      }
      else if ((void *)param_1[0xb] != (void *)0x0) {
        memcpy((void *)param_1[0xb],*(void **)(iVar2 + 0xc),iVar3 << 2);
        return;
      }
    }
  }
  return;
}
