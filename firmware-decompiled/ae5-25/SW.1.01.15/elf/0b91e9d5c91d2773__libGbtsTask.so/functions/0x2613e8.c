// 功能：实现 CsrBtDmHciDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、__stack_chk_fail、CsrMblkDestroy、CsrPmemFree、pdestroy_array，操作全局量 LAB_00261408，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtDmHciDeinit
// 地址：0x2613e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDmHciDeinit(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  short local_2a;
  undefined1 *local_28;
  int local_24;

  local_24 = __stack_chk_guard;
LAB_00261408:
  do {
    iVar3 = CsrSchedMessageGet(&local_2a,&local_28);
    puVar2 = local_28;
    while( true ) {
      if (iVar3 == 0) {
        if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      local_28 = puVar2;
      if (local_2a == 4) {
        CsrMblkDestroy(*(undefined4 *)(puVar2 + 8));
        CsrPmemFree(local_28);
        goto LAB_00261408;
      }
      if (local_2a == 3) break;
      CsrPmemFree(puVar2);
      iVar3 = CsrSchedMessageGet(&local_2a,&local_28);
      puVar2 = local_28;
    }
    switch(*puVar2) {
    case 2:
    case 0x22:
      pdestroy_array(puVar2 + 4,6);
      CsrPmemFree(puVar2);
      break;
    case 7:
      pdestroy_array(puVar2 + 0xc,8);
      CsrPmemFree(puVar2);
      break;
    case 0xe:
      uVar1 = *(ushort *)(puVar2 + 4);
      if (uVar1 == 0xc39) {
        pdestroy_array(*(int *)(puVar2 + 8) + 4,6);
      }
      else if (uVar1 < 0xc3a) {
        if (uVar1 == 0xc14) {
          pdestroy_array(*(undefined4 *)(puVar2 + 8),8);
        }
      }
      else if (uVar1 == 0xc51) {
        pdestroy_array(*(int *)(puVar2 + 8) + 4,8);
      }
      else if (uVar1 == 0x1002) {
        pdestroy_array(*(undefined4 *)(puVar2 + 8),2);
      }
      CsrPmemFree(*(undefined4 *)(puVar2 + 8));
    default:
      CsrPmemFree(puVar2);
      break;
    case 0x13:
      pdestroy_array(puVar2 + 4);
      CsrPmemFree(puVar2);
      break;
    case 0x15:
      pdestroy_array(puVar2 + 4,10);
      CsrPmemFree(puVar2);
      break;
    case 0x19:
      pdestroy_array(puVar2 + 4,8);
      CsrPmemFree(puVar2);
      break;
    case 0x2f:
      pdestroy_array(puVar2 + 0x18,8);
      CsrPmemFree(puVar2);
      break;
    case 0x51:
      pdestroy_array(puVar2 + 0x1c,8);
      CsrPmemFree(puVar2);
    }
  } while( true );
}
