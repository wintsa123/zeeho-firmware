// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00348d6c、FUN_00347e2c、FUN_00349280、FUN_00349f24、av_mul_q，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0035f010
// 地址：0x35f010
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035f010(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  iVar4 = *param_1;
  local_20 = 0x7ffffff7;
  bVar5 = (uint)(param_4 << 3) < 0x7ffffff8;
  *(int *)(iVar4 + 0x27c) = param_2;
  iVar2 = 1;
  *(undefined4 *)(iVar4 + 0x2dd4) = 1;
  if (bVar5) {
    iVar2 = param_4 << 3;
  }
  else {
    local_20 = 0;
  }
  cVar1 = *(char *)(iVar4 + 0x2de0);
  if (bVar5) {
    iStack_1c = iVar2 + 8;
    local_20 = iVar2;
    local_2c = param_3;
    local_28 = param_3 + (iVar2 >> 3);
  }
  else {
    iStack_1c = 8;
    local_2c = local_20;
    local_28 = local_20;
  }
  uStack_24 = 0;
  if (cVar1 == '\x0e') {
    FUN_00348d6c(param_2,iVar4 + 0x28,&local_2c);
  }
  else if (cVar1 == '\x0f') {
    FUN_00347e2c(param_2,iVar4 + 0x28,&local_2c);
  }
  else if (cVar1 == '\r') {
    if (*(int *)(iVar4 + 0x1e64) < 3) {
      iVar2 = FUN_00349280(iVar4 + 0x28,&local_2c);
    }
    else {
      iVar2 = FUN_00349f24();
    }
    if (-1 < iVar2) {
      iVar3 = *(int *)(iVar4 + 2000);
      iVar2 = *(int *)(param_2 + 0x70);
      if (iVar3 == 7) {
        iVar3 = 3;
      }
      param_1[8] = iVar3;
      if (iVar2 < 2) {
        param_1[9] = 0;
      }
      else {
        param_1[9] = 1;
        if (*(char *)(iVar4 + 0x2c58) == '\0') {
          if (*(byte *)(iVar4 + 0x2c56) != 0) {
            param_1[9] = (uint)*(byte *)(iVar4 + 0x2c56) * 2 + 1;
          }
        }
        else {
          param_1[9] = 2;
        }
      }
      if (((*(int *)(iVar4 + 0x1e38) == 0) || (*(int *)(iVar4 + 0x1e3c) == 0)) ||
         (*(int *)(iVar4 + 0x1e60) != 0)) {
        param_1[0x4d] = 1;
      }
      else {
        if (*(char *)(iVar4 + 0x2c57) == '\0') {
          iVar2 = 3;
        }
        else {
          iVar2 = 2;
        }
        param_1[0x4d] = iVar2;
      }
    }
  }
  if (*(int *)(param_2 + 0x380) != 0) {
    av_mul_q(&local_34,*(undefined4 *)(param_2 + 0x380),*(undefined4 *)(param_2 + 900),
             *(undefined4 *)(param_2 + 0x70),1);
    *(undefined4 *)(param_2 + 0x68) = uStack_30;
    *(undefined4 *)(param_2 + 0x6c) = local_34;
  }
  return;
}
