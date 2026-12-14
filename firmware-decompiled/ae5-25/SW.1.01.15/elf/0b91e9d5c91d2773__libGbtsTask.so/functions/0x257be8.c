// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 sdp_uint32_r、sdp_uint16_r、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00257be8
// 地址：0x257be8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257be8(char *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  cVar1 = *param_1;
  if (cVar1 == '\x1c') {
    uVar5 = sdp_uint32_r(param_1,1);
    *param_3 = uVar5;
    uVar5 = sdp_uint32_r(param_1,5);
    param_3[1] = uVar5;
    uVar5 = sdp_uint32_r(param_1,9);
    param_3[2] = uVar5;
    uVar4 = sdp_uint32_r(param_1,0xd);
    uVar5 = 1;
    param_3[3] = uVar4;
  }
  else {
    param_3[2] = 0x80000080;
    param_3[3] = 0x5f9b34fb;
    param_3[1] = 0x1000;
    iVar2 = sdscb;
    if (cVar1 == '\x19') {
      uVar4 = sdp_uint16_r(param_1,1);
      uVar5 = 1;
      *param_3 = uVar4;
    }
    else if (cVar1 == '\x1a') {
      uVar4 = sdp_uint32_r(param_1,1);
      uVar5 = 1;
      *param_3 = uVar4;
    }
    else {
      uVar5 = 0;
      if (param_2 != 0) {
        uVar5 = 0;
        *(undefined2 *)(sdscb + 0x60) = 3;
        *(undefined1 *)(iVar2 + 0x5e) = 1;
      }
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
