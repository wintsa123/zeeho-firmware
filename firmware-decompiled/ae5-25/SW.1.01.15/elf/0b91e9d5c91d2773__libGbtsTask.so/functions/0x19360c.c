// 功能：实现 CsrBtSdUtilInfoRemoveTag：清理、释放相关资源或注销对象；调用 CsrBtSdInfoGetTag、CsrPmemAlloc、memcpy、FUN_00192318、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilInfoRemoveTag
// 地址：0x19360c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilInfoRemoveTag(undefined4 param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  void *__dest;
  uint __n;
  void *__src;
  uint uVar2;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar1 = CsrBtSdInfoGetTag(*(undefined2 *)(*param_2 + 0xd4),*(undefined4 *)(*param_2 + 0xd8),
                            &local_30,param_3);
  if (local_30 != 0) {
    uVar2 = (uint)*(ushort *)(*param_2 + 0xd4);
    __src = *(void **)(*param_2 + 0xd8);
    __n = (uVar2 - 4) - uVar1 & 0xffff;
    uVar1 = uVar1 + 4 & 0xffff;
    __dest = (void *)CsrPmemAlloc((local_30 - (int)__src) + __n);
    local_30 = local_30 + -4;
    memcpy(__dest,__src,local_30 - (int)__src);
    memcpy((void *)((local_30 - (int)__src) + (int)__dest),(void *)(local_30 + uVar1),
           (int)__src + ((uVar2 - local_30) - uVar1));
    FUN_00192318(param_1,param_2,__n,0);
    memcpy(*(void **)(*param_2 + 0xd8),__dest,__n);
    CsrPmemFree(__dest);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
