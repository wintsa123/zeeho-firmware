// 功能：VideoIn：更新 RAL。
// 名称：updateRAL
// 地址：0x1c4bc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::updateRAL(videoin::SP_RALHandle_t*, bool) */

undefined4 videoin::VideoIn::updateRAL(SP_RALHandle_t *param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_18 [2];
  int local_14;
  undefined4 local_c;

  local_18[0] = 0x3001;
  local_14 = 0;
  local_c = *(undefined4 *)(param_2 + 8);
  iVar1 = IPC_FunctionCall(0xf,local_18);
  uVar2 = 0;
  if (iVar1 != 0 || local_14 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x / 0x%x\n","updateRAL",0x2eb,
                        iVar1,local_14);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
