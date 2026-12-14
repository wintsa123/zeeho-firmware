// 功能：实现 CsrBtSppAppStartActivate：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrStrDup，使用字符串 "sppactive spp callback"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppStartActivate
// 地址：0x1423d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartActivate(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"sppactive spp callback");
  }
  iVar3 = 0;
  piVar7 = (int *)sppAppInstData;
  do {
    iVar8 = *piVar7;
    if (*(char *)(iVar8 + 0x19) == '\0') {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,"GocBtSppAppStartActivate index:%d",iVar3);
      }
      *(undefined1 *)(iVar8 + 0x18) = 0;
      *(undefined1 *)(iVar8 + 0x19) = 1;
      *(undefined4 *)(iVar8 + 0x42) = 0x1110000;
      *(undefined4 *)(iVar8 + 0x46) = 0x100000;
      *(undefined4 *)(iVar8 + 0x4a) = 0x80000080;
      *(undefined4 *)(iVar8 + 0x4e) = 0xfb349b5f;
      *(undefined4 *)(iVar8 + 0x54) = param_1;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"GocBtSppAppStartActivate queueId:%d,phandle:%d",
                            *(undefined2 *)(iVar8 + 0x14),*(undefined2 *)(iVar8 + 0x12));
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar1 = *(undefined2 *)(iVar8 + 0x12);
      puVar6[2] = 0;
      puVar6[1] = uVar1;
      *puVar6 = 1;
      *(undefined1 *)(puVar6 + 3) = 1;
      uVar4 = CsrStrDup(iVar8 + 0x1a);
      *(undefined4 *)(puVar6 + 4) = uVar4;
      CsrSchedMessagePut(*(undefined2 *)(iVar8 + 0x14),0x10b,puVar6);
      uVar4 = 1;
      goto LAB_00142404;
    }
    iVar3 = iVar3 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar3 != 9);
  uVar4 = 0;
LAB_00142404:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
