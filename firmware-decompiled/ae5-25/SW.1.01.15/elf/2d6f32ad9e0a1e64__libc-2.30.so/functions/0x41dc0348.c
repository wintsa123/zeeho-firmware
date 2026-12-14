// 功能：实现 _IO_file_write：设置、写入或发送数据；调用 write、__write_nocancel、CARRY4，操作全局量 LAB_41dc0360、LAB_41dc037c，根据条件分支处理，包含循环遍历。
// 名称：_IO_file_write
// 地址：0x41dc0348
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_file_write(uint *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;

  if ((int)param_3 < 1) {
    uVar2 = 0;
  }
  else {
    __n = param_3;
    do {
      if (-1 < (int)(param_1[0xf] << 0x1e)) {
        iVar1 = write(param_1[0xe],param_2,__n);
        if (-1 < iVar1) goto LAB_41dc0360;
LAB_41dc037c:
        uVar2 = param_3 - __n;
        *param_1 = *param_1 | 0x20;
        goto LAB_41dc0386;
      }
      iVar1 = __write_nocancel();
      if (iVar1 < 0) goto LAB_41dc037c;
LAB_41dc0360:
      param_2 = (void *)((int)param_2 + iVar1);
      __n = __n - iVar1;
    } while (0 < (int)__n);
    uVar2 = param_3 - __n;
  }
LAB_41dc0386:
  uVar3 = param_1[0x14];
  if (-1 < (int)param_1[0x15]) {
    param_1[0x14] = uVar3 + uVar2;
    param_1[0x15] = param_1[0x15] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  }
  return;
}
