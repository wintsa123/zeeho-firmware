// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：CsrBtMapcGetOwnerStatusReqHandler
// 地址：0x156394
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00156398) */

void CsrBtMapcGetOwnerStatusReqHandler
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  bool in_NG;
  bool in_OV;

  if (in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV) {
    *in_r12 = unaff_lr;
    in_r12[-1] = unaff_r10;
    in_r12[-2] = unaff_r9;
    in_r12[-3] = param_4;
    in_r12[-4] = param_3;
    in_r12[-5] = param_2;
    in_r12[-6] = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
