// 功能：实现 CsrBtSdUtilInfoUpdateTag：设置、写入或发送数据；调用 CsrBtSdUtilInfoRemoveTag、FUN_00192318、__stack_chk_fail、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilInfoUpdateTag
// 地址：0x1936c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilInfoUpdateTag
               (undefined4 param_1,int *param_2,undefined4 param_3,size_t param_4,void *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *__dest;

  iVar2 = __stack_chk_guard;
  uVar1 = *(ushort *)(*param_2 + 0xd4);
  iVar3 = CsrBtSdUtilInfoRemoveTag();
  FUN_00192318(param_1,param_2,(uVar1 + 4 + param_4 & 0xffff) - iVar3 & 0xffff,1);
  iVar3 = (uint)uVar1 - iVar3;
  *(char *)(*(int *)(*param_2 + 0xd8) + iVar3) = (char)(param_4 + 2);
  *(char *)(*(int *)(*param_2 + 0xd8) + iVar3 + 1) = (char)(param_4 + 2 >> 8);
  *(char *)(*(int *)(*param_2 + 0xd8) + iVar3 + 2) = (char)param_3;
  *(char *)(iVar3 + *(int *)(*param_2 + 0xd8) + 3) = (char)((uint)param_3 >> 8);
  __dest = (void *)(*(int *)(*param_2 + 0xd8) + iVar3 + 4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__dest);
  }
  memcpy(__dest,param_5,param_4);
  return;
}
