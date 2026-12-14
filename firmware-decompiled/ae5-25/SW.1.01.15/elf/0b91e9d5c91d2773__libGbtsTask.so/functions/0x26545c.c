// 功能：实现 dm_sm_convert_to_hci：转换、编码或序列化数据；调用 block、CsrPmemAlloc、memset、tbdaddr_copy_to_bd_addr、__stack_chk_fail，操作全局量 LAB_000e10b4、LAB_00269c42，按多分支选择处理路径，读写参数对象字段。
// 名称：dm_sm_convert_to_hci
// 地址：0x26545c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026b0a8) */
/* WARNING: Removing unreachable block (ram,0x0026b120) */

void dm_sm_convert_to_hci(short *param_1)

{
  short sVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;

  iVar2 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 1) {
    if (*(int *)(param_1 + 8) == 0) {
      __s = (void *)CsrPmemAlloc(0x10);
      puVar3 = memset(__s,0,0x10);
      switch(*param_1) {
      case 0x392:
        *puVar3 = 0x42c;
        break;
      case 0x393:
        *puVar3 = 0x42d;
        break;
      case 0x394:
        *puVar3 = 0x42e;
        *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(param_1 + 10);
        break;
      case 0x395:
        *puVar3 = 0x42f;
      }
      *(undefined1 *)(puVar3 + 1) = 1;
      tbdaddr_copy_to_bd_addr(puVar3 + 2,param_1 + 2);
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      send_to_hci(puVar3);
      return;
    }
code_r0x0026547e:
    return;
  }
  switch(*param_1) {
  case 0x392:
    iVar5 = sm_find_by_tbdaddr(param_1 + 2);
    if (iVar5 == 0) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      param_1 = (short *)0x0;
LAB_000e10b4:
      sm_pdu_from_air(iVar5,0xd,param_1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x393:
    uVar6 = 8;
    sVar1 = *param_1;
    break;
  case 0x394:
    iVar5 = sm_find_by_tbdaddr(param_1 + 2);
    if (iVar5 == 0) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      param_1 = param_1 + 10;
      goto LAB_000e10b4;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x395:
    uVar6 = 1;
    sVar1 = *param_1;
    break;
  default:
    goto code_r0x0026547e;
  }
  iVar5 = sm_find_by_tbdaddr();
  if (((iVar5 == 0) && (iVar5 = sm_find_by_tbdaddr_and_trans(param_1 + 2,0), iVar5 == 0)) ||
     (*(short *)(iVar5 + 4) == 0)) {
LAB_00269c42:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if ((sVar1 == 0x393) || (sVar1 == 0x395)) {
      iVar4 = sm_acl_from_pairing(iVar5);
      if (((int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f) < 0) &&
         ((int)((uint)*(ushort *)(iVar5 + 6) << 0x1f) < 0)) {
        *(undefined1 *)(iVar5 + 0xc) = uVar6;
        *(ushort *)(iVar5 + 6) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 6) << 0x11) >> 0x10) >> 1) & 0xff7f;
        goto LAB_00269c42;
      }
    }
    else if ((sVar1 == 0x391) &&
            (iVar4 = sm_acl_from_pairing(iVar5), -1 < (int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f)
            )) {
      if (iVar2 == __stack_chk_guard) {
        sm_pairing_complete(iVar5,uVar6,1);
        return;
      }
      goto LAB_00269c84;
    }
    if (iVar2 == __stack_chk_guard) {
      sm_pairing_failed(iVar5,uVar6);
      return;
    }
  }
LAB_00269c84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
