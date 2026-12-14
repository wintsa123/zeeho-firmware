// 功能：实现 png_set_tRNS：设置、写入或发送数据；调用 png_free_data、png_malloc、memcpy、png_warning，使用字符串 "tRNS chunk has out-of-range samples for bit_d…"，并访问全局量 LAB_42065798，根据条件分支处理。
// 名称：png_set_tRNS
// 地址：0x42065724
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_tRNS(int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if (param_3 != (void *)0x0) {
    png_free_data(param_1,param_2,0x2000,0,param_4);
    if (param_4 - 1 < 0x100) {
      __dest = (void *)png_malloc(param_1,0x100);
      *(void **)(param_2 + 0x9c) = __dest;
      memcpy(__dest,param_3,param_4);
    }
    else {
      __dest = *(void **)(param_2 + 0x9c);
    }
    *(void **)(param_1 + 0x2f8) = __dest;
  }
  if (param_5 == (undefined4 *)0x0) {
    *(short *)(param_2 + 0x16) = (short)param_4;
    if (param_4 == 0) {
      return;
    }
    goto LAB_42065798;
  }
  if (*(byte *)(param_2 + 0x18) < 0x10) {
    iVar4 = (1 << (uint)*(byte *)(param_2 + 0x18)) + -1;
    if (*(char *)(param_2 + 0x19) == '\0') {
      uVar1 = *(ushort *)(param_5 + 2);
joined_r0x420657d8:
      if (iVar4 < (int)(uint)uVar1) {
LAB_42065776:
        png_warning(param_1,"tRNS chunk has out-of-range samples for bit_depth");
      }
    }
    else if (*(char *)(param_2 + 0x19) == '\x02') {
      if (((int)(uint)*(ushort *)((int)param_5 + 2) <= iVar4) &&
         ((int)(uint)*(ushort *)(param_5 + 1) <= iVar4)) {
        uVar1 = *(ushort *)((int)param_5 + 6);
        goto joined_r0x420657d8;
      }
      goto LAB_42065776;
    }
  }
  uVar3 = param_5[1];
  uVar2 = *(undefined2 *)(param_5 + 2);
  *(undefined4 *)(param_2 + 0xa0) = *param_5;
  *(undefined4 *)(param_2 + 0xa4) = uVar3;
  *(undefined2 *)(param_2 + 0xa8) = uVar2;
  if (param_4 == 0) {
    *(undefined2 *)(param_2 + 0x16) = 1;
  }
  else {
    *(short *)(param_2 + 0x16) = (short)param_4;
  }
LAB_42065798:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x2000;
  return;
}
