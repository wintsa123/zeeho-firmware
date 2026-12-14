// 功能：实现 UI_process：解析输入并执行相应处理流程；调用 ERR_print_errors_cb、OPENSSL_sk_num、OPENSSL_sk_value、ERR_put_error、ERR_add_error_data，使用字符串 "flushing"，并访问全局量 LAB_001552d8_1，根据条件分支处理。
// 名称：UI_process
// 地址：0x156320
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_process(UI *ui)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;
  undefined8 uVar7;

  if ((*(code **)(*(int *)ui + 4) == (code *)0x0) ||
     (iVar1 = (**(code **)(*(int *)ui + 4))(), 0 < iVar1)) {
    if (*(int *)(ui + 0x10) << 0x17 < 0) {
      ERR_print_errors_cb((cb *)&LAB_001552d8_1,ui);
    }
    iVar1 = 0;
    do {
      do {
        iVar2 = OPENSSL_sk_num(*(undefined4 *)(ui + 4));
        iVar4 = iVar1 + 1;
        if (iVar2 <= iVar1) {
          pcVar6 = *(code **)(*(int *)ui + 0xc);
          if (pcVar6 != (code *)0x0) {
            uVar7 = (*pcVar6)(ui,iVar1);
            iVar1 = (int)((ulonglong)uVar7 >> 0x20);
            if ((int)uVar7 == -1) goto LAB_001563e6;
            if ((int)uVar7 == 0) {
              pcVar5 = "flushing";
              goto LAB_00156366;
            }
          }
          iVar2 = 0;
          goto LAB_001563a8;
        }
        pcVar6 = *(code **)(*(int *)ui + 8);
        iVar1 = iVar4;
      } while (pcVar6 == (code *)0x0);
      uVar3 = OPENSSL_sk_value(*(undefined4 *)(ui + 4));
      iVar2 = (*pcVar6)(ui,uVar3);
    } while (0 < iVar2);
    pcVar5 = "writing strings";
  }
  else {
    pcVar5 = "opening session";
  }
  goto LAB_00156366;
LAB_001563e6:
  if (*(code **)(*(int *)ui + 0x14) == (code *)0x0) {
    return -2;
  }
  iVar1 = (**(code **)(*(int *)ui + 0x14))(ui);
  pcVar5 = "processing";
  if (0 < iVar1) {
    return -2;
  }
  goto LAB_00156370;
  while( true ) {
    uVar3 = OPENSSL_sk_value(*(undefined4 *)(ui + 4));
    uVar7 = (*pcVar6)(ui,uVar3);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == -1) goto LAB_001563e6;
    if ((int)uVar7 == 0) break;
LAB_001563a8:
    do {
      iVar1 = OPENSSL_sk_num(*(undefined4 *)(ui + 4),iVar1);
      iVar4 = iVar2 + 1;
      if (iVar1 <= iVar2) {
        if (*(code **)(*(int *)ui + 0x14) != (code *)0x0) {
          iVar1 = (**(code **)(*(int *)ui + 0x14))(ui);
          pcVar5 = "closing session";
          if (iVar1 < 1) goto LAB_00156370;
        }
        return 0;
      }
      pcVar6 = *(code **)(*(int *)ui + 0x10);
      iVar1 = iVar2;
      iVar2 = iVar4;
    } while (pcVar6 == (code *)0x0);
  }
  pcVar5 = "reading strings";
LAB_00156366:
  if (*(code **)(*(int *)ui + 0x14) != (code *)0x0) {
    (**(code **)(*(int *)ui + 0x14))(ui);
  }
LAB_00156370:
  ERR_put_error(0x28,0x71,0x6b,"crypto/ui/ui_lib.c",0x21f);
  ERR_add_error_data(2,"while ",pcVar5);
  return -1;
}
