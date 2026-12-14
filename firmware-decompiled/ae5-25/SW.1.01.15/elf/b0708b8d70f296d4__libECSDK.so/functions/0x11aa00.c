// 功能：实现 getConfig：查询、读取或获取所需数据；调用 CarbitECSDK::ECContext::getConfig、pthread_mutex_lock、std::__throw_system_error、std::__throw_bad_alloc、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getConfig
// 地址：0x11aa00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getConfig() */

void CarbitECSDK::ECContext::getConfig(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 *in_r0;
  int iVar5;
  void *__dest;
  pthread_mutex_t *in_r1;
  void *__src;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  size_t __n;
  code *pcVar9;

  pcVar9 = __pthread_key_create;
  iVar5 = pthread_mutex_lock(in_r1);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  iVar7 = *(int *)((int)in_r1 + 0x27f4);
  iVar5 = in_r1[0x1aa].__data.__lock;
  uVar6 = *(undefined4 *)((int)in_r1 + 0x27ec);
  in_r0[1] = 0;
  uVar8 = iVar7 - iVar5;
  in_r0[2] = 0;
  in_r0[3] = 0;
  *in_r0 = uVar6;
  __dest = (void *)0x0;
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar8);
  }
  in_r0[3] = uVar8 + (int)__dest;
  in_r0[1] = __dest;
  in_r0[2] = __dest;
  __src = (void *)in_r1[0x1aa].__data.__lock;
  __n = (int)*(void **)((int)in_r1 + 0x27f4) - (int)__src;
  if (*(void **)((int)in_r1 + 0x27f4) != __src) {
    __dest = memmove(__dest,__src,__n);
  }
  uVar6 = *(undefined4 *)((int)in_r1 + 0x27fc);
  in_r0[5] = in_r0 + 7;
  in_r0[4] = uVar6;
  in_r0[2] = (int)__dest + __n;
  iVar5 = *(int *)((int)in_r1 + 0x2800);
  FUN_0011a0e8(in_r0 + 5,iVar5,*(int *)((int)in_r1 + 0x2804) + iVar5,iVar5,pcVar9,in_r0 + 7);
  in_r0[0xb] = in_r0 + 0xd;
  FUN_0011a0e8(in_r0 + 0xb,*(int *)((int)in_r1 + 0x2818),
               *(int *)((int)in_r1 + 0x281c) + *(int *)((int)in_r1 + 0x2818));
  in_r0[0x11] = in_r0 + 0x13;
  FUN_0011a0e8(in_r0 + 0x11,*(int *)((int)in_r1 + 0x2830),
               *(int *)((int)in_r1 + 0x2834) + *(int *)((int)in_r1 + 0x2830));
  in_r0[0x17] = in_r0 + 0x19;
  FUN_0011a0e8(in_r0 + 0x17,*(int *)((int)in_r1 + 0x2848),
               *(int *)((int)in_r1 + 0x284c) + *(int *)((int)in_r1 + 0x2848));
  in_r0[0x1d] = in_r0 + 0x1f;
  FUN_0011a0e8(in_r0 + 0x1d,*(int *)((int)in_r1 + 0x2860),
               *(int *)((int)in_r1 + 0x2864) + *(int *)((int)in_r1 + 0x2860));
  in_r0[0x23] = in_r0 + 0x25;
  FUN_0011a0e8(in_r0 + 0x23,*(int *)((int)in_r1 + 0x2878),
               *(int *)((int)in_r1 + 0x287c) + *(int *)((int)in_r1 + 0x2878));
  in_r0[0x29] = in_r0 + 0x2b;
  FUN_0011a0e8(in_r0 + 0x29,*(int *)((int)in_r1 + 0x2890),
               *(int *)((int)in_r1 + 0x2894) + *(int *)((int)in_r1 + 0x2890));
  in_r0[0x2f] = in_r0 + 0x31;
  FUN_0011a0e8(in_r0 + 0x2f,*(int *)((int)in_r1 + 0x28a8),
               *(int *)((int)in_r1 + 0x28ac) + *(int *)((int)in_r1 + 0x28a8));
  in_r0[0x35] = in_r0 + 0x37;
  FUN_0011a0e8(in_r0 + 0x35,*(int *)((int)in_r1 + 0x28c0),
               *(int *)((int)in_r1 + 0x28c4) + *(int *)((int)in_r1 + 0x28c0));
  in_r0[0x3b] = in_r0 + 0x3d;
  FUN_0011a0e8(in_r0 + 0x3b,*(int *)((int)in_r1 + 0x28d8),
               *(int *)((int)in_r1 + 0x28dc) + *(int *)((int)in_r1 + 0x28d8));
  in_r0[0x41] = in_r0 + 0x43;
  FUN_0011a0e8(in_r0 + 0x41,*(int *)((int)in_r1 + 0x28f0),
               *(int *)((int)in_r1 + 0x28f4) + *(int *)((int)in_r1 + 0x28f0));
  in_r0[0x47] = in_r0 + 0x49;
  FUN_0011a0e8(in_r0 + 0x47,*(int *)((int)in_r1 + 0x2908),
               *(int *)((int)in_r1 + 0x290c) + *(int *)((int)in_r1 + 0x2908));
  uVar1 = *(undefined1 *)((int)in_r1 + 0x2920);
  in_r0[0x4e] = in_r0 + 0x50;
  *(undefined1 *)(in_r0 + 0x4d) = uVar1;
  FUN_0011a0e8(in_r0 + 0x4e,*(int *)((int)in_r1 + 0x2924),
               in_r1[0x1b7].__data.__lock + *(int *)((int)in_r1 + 0x2924));
  uVar1 = *(undefined1 *)((int)in_r1 + 0x293e);
  uVar2 = *(undefined1 *)((int)in_r1 + 0x293d);
  uVar3 = *(undefined1 *)((int)in_r1 + 0x293f);
  *(undefined1 *)(in_r0 + 0x54) = *(undefined1 *)((int)in_r1 + 0x293c);
  cVar4 = in_r1[0x1b8].__size[0];
  *(undefined1 *)((int)in_r0 + 0x152) = uVar1;
  uVar1 = *(undefined1 *)((int)in_r1 + 0x2942);
  *(undefined1 *)((int)in_r0 + 0x151) = uVar2;
  uVar2 = *(undefined1 *)((int)in_r1 + 0x2941);
  *(undefined1 *)((int)in_r0 + 0x156) = uVar1;
  *(undefined1 *)((int)in_r0 + 0x153) = uVar3;
  *(char *)(in_r0 + 0x55) = cVar4;
  *(undefined1 *)((int)in_r0 + 0x155) = uVar2;
  if (pcVar9 != (code *)0x0) {
    pthread_mutex_unlock(in_r1);
  }
  return;
}
