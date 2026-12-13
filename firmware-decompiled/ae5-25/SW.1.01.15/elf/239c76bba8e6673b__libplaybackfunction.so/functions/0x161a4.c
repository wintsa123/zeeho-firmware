// 功能：PePlayer：设置 速度。
// 名称：setSpeed
// 地址：0x161a4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::setSpeed(double) */

undefined4 playback::PePlayer::setSpeed(double param_1)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  code *pcVar3;
  longlong lVar4;
  undefined8 in_stack_ffffffd0;
  undefined8 uVar5;
  int local_24;

  uVar2 = (undefined4)((ulonglong)in_stack_ffffffd0 >> 0x20);
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSpeed",0x2e6,"+++\n");
  local_24 = 1;
  iVar1 = *(int *)in_r0[5];
  if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
    if (1 < in_r0[3] - 4U) {
      uVar2 = 0xfffffffe;
      goto LAB_000162de;
    }
    PE_GetState(iVar1,&local_24);
    uVar5 = CONCAT44(uVar2,local_24);
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSpeed",0x2f1,"%u \n",local_24);
    uVar2 = 0;
    if ((local_24 - 0x40U & 0xffffffbf) != 0 &&
        ((local_24 - 0x10U & 0xffffffef) != 0 && (local_24 - 4U & 0xfffffffb) != 0))
    goto LAB_000162de;
    if (param_1 < -1.0) {
      (**(code **)(*in_r0 + 0x30))();
      if (-1 < extraout_r1) {
        iVar1 = PE_FastBackward(*(undefined4 *)in_r0[5],
                                (uint)(0.0 < -param_1) * (int)(longlong)-param_1);
        goto joined_r0x00016366;
      }
      lVar4 = (**(code **)(*in_r0 + 0x30))();
      if (lVar4 == 0) {
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSpeed",0x302,
                 "fb reset speed\n",uVar5);
        pcVar3 = *(code **)(*in_r0 + 0x3c);
        in_r0[0xc] = 0;
        in_r0[0xd] = 0x3ff00000;
        (*pcVar3)();
      }
    }
    else if (0.0 <= param_1) {
      if ((param_1 <= 0.0) || (1.0 <= param_1)) {
        if (param_1 == 1.0) {
          iVar1 = PE_Play(*(undefined4 *)in_r0[5]);
        }
        else {
          if ((param_1 <= 1.0) || (2.0 <= param_1)) {
            iVar1 = (uint)(0.0 < param_1) * (int)(longlong)param_1;
          }
          else {
            iVar1 = 2;
          }
          iVar1 = PE_FastForward(*(undefined4 *)in_r0[5],iVar1);
        }
      }
      else {
        iVar1 = PE_SlowForward(*(undefined4 *)in_r0[5],
                               (uint)(0.0 < 1.0 / param_1) * (int)(longlong)(1.0 / param_1));
      }
joined_r0x00016366:
      if (iVar1 != 0) goto LAB_0001637e;
    }
    *(double *)(in_r0 + 0xc) = param_1;
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setSpeed",0x329,
             "the curren speed is %lf \n",param_1);
    uVar2 = 0;
  }
  else {
LAB_0001637e:
    uVar2 = 0xfffffffc;
  }
LAB_000162de:
  in_r0[3] = 5;
  return uVar2;
}
