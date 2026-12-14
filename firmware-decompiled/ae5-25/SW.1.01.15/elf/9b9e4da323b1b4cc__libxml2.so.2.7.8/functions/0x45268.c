// 功能：实现 xmlBufferAdd：设置、写入或发送数据；调用 xmlStrlen、xmlBufferResize、FUN_00040268、memmove，使用字符串 "growing buffer"，并访问全局量 LAB_00045272，根据条件分支处理。
// 名称：xmlBufferAdd
// 地址：0x45268
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlBufferAdd(int *param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((((param_2 == (void *)0x0) || (param_1 == (int *)0x0)) || (param_1[3] == 2)) ||
     ((int)param_3 < -1)) {
LAB_00045272:
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    if (param_3 == 0xffffffff) {
      param_3 = xmlStrlen(param_2);
      if ((int)param_3 < 0) goto LAB_00045272;
      if (param_3 == 0) {
        return 0;
      }
    }
    if (((uint)param_1[2] < param_1[1] + 2 + param_3) &&
       (iVar2 = xmlBufferResize(param_1), iVar2 == 0)) {
      FUN_00040268("growing buffer");
      uVar1 = 2;
    }
    else {
      memmove((void *)(*param_1 + param_1[1]),param_2,param_3);
      iVar2 = param_1[1];
      uVar1 = 0;
      param_1[1] = param_3 + iVar2;
      *(undefined1 *)(*param_1 + param_3 + iVar2) = 0;
    }
  }
  return uVar1;
}
