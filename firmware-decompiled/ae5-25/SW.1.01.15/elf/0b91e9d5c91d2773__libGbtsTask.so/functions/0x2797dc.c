// 功能：实现 att_attr_set：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memcpy，使用字符串 "%s offs:%d,len:%d,totlen:%d size_value:%d,fla…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：att_attr_set
// 地址：0x2797dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_set(undefined4 param_1,int *param_2,uint param_3,int param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  uVar6 = param_3 + param_4 & 0xffff;
  iVar7 = *param_2;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s offs:%d,len:%d,totlen:%d size_value:%d,flags:0x%x,",
                        "att_attr_set",param_3,param_4,uVar6,*(undefined2 *)(iVar7 + 0x18),
                        *(undefined2 *)(iVar7 + 4));
  }
  uVar5 = (uint)*(ushort *)(iVar7 + 0x18);
  if (uVar5 != uVar6) {
    if (uVar5 < param_3) {
      uVar3 = 7;
      goto LAB_00279814;
    }
    uVar3 = 0xd;
    uVar4 = *(ushort *)(iVar7 + 4) & 8;
    if (uVar4 == 0 && uVar5 < uVar6) goto LAB_00279814;
    if (uVar5 < uVar6) {
      __dest = (void *)CsrPmemAlloc(uVar6);
      memcpy(__dest,*(void **)(iVar7 + 0x1c),(uint)*(ushort *)(iVar7 + 0x18));
      CsrPmemFree(*(undefined4 *)(iVar7 + 0x1c));
      *(void **)(iVar7 + 0x1c) = __dest;
      uVar4 = *(ushort *)(iVar7 + 4) & 8;
    }
    if (uVar4 != 0) {
      *(short *)(iVar7 + 0x18) = (short)(param_3 + param_4);
    }
  }
  if (param_3 < uVar6) {
    do {
      *(undefined1 *)(*(int *)(iVar7 + 0x1c) + param_3) = *param_5;
      param_3 = param_3 + 1 & 0xffff;
      param_5 = param_5 + 1;
    } while (param_3 != uVar6);
  }
  uVar3 = 0;
LAB_00279814:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
