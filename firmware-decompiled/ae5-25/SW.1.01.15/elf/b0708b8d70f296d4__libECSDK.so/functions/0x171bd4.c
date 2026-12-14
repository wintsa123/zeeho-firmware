// 功能：实现 recv_：查询、读取或获取所需数据；调用 recv、__errno_location、strerror、ecLog、socket，使用字符串 "ERROR"，并访问全局量 LAB_00171c06，根据条件分支处理。
// 名称：recv_
// 地址：0x171bd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int recv_(int param_1,int param_2,size_t param_3,int param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;

  iVar11 = 0;
  iVar12 = 0;
LAB_00171c06:
  do {
    while( true ) {
      iVar1 = (**(code **)(ecContext + 0xc))();
      if (param_3 == 0 || iVar1 == 0) {
        return iVar11;
      }
      sVar2 = recv(*(int *)(param_1 + 0x50),(void *)(param_2 + iVar11),param_3,0);
      piVar3 = __errno_location();
      if (sVar2 < 1) break;
      iVar11 = iVar11 + sVar2;
      param_3 = param_3 - sVar2;
      if (param_4 == 0) {
        return sVar2;
      }
      iVar12 = 0;
    }
    iVar7 = param_1 + 0x28;
    iVar1 = *piVar3;
    pcVar8 = *(code **)(param_1 + 0x1c);
    if (sVar2 == 0) {
      uVar4 = (*pcVar8)();
      uVar10 = *(undefined4 *)(param_1 + 0x48);
      uVar9 = *(undefined4 *)(param_1 + 0x50);
      pcVar5 = strerror(iVar1);
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) closed, mSock=%d, errno=%d, %s",uVar4,iVar7,uVar10,
            uVar9,iVar1,pcVar5);
      (**(code **)(param_1 + 0x18))(param_1,0xffffffff);
      return 0;
    }
    if (iVar1 == 0) {
      uVar4 = (*pcVar8)();
      uVar9 = *(undefined4 *)(param_1 + 0x50);
      iVar6 = *piVar3;
      uVar10 = *(undefined4 *)(param_1 + 0x48);
      pcVar5 = strerror(0);
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) no error to read mSock=%d, n=%d, errno=%d, %d, %s "
            ,uVar4,iVar7,uVar10,uVar9,sVar2,0,iVar6,pcVar5);
      pcVar8 = *(code **)(param_1 + 0x1c);
    }
    else {
      if (iVar1 == 4) {
        uVar4 = (*pcVar8)();
        ecLog(1,3,&DAT_0029ecec,"[%s]recv: socket(%s:%d) interrupted, n=%d",uVar4,iVar7,
              *(undefined4 *)(param_1 + 0x48),sVar2);
        goto LAB_00171c06;
      }
      if (iVar1 != 0xb) {
        uVar4 = (*pcVar8)();
        uVar9 = *(undefined4 *)(param_1 + 0x48);
        uVar10 = *(undefined4 *)(param_1 + 0x50);
        pcVar5 = strerror(iVar1);
        ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) failed to read mSock=%d, n=%d, errno=%d, %s",
              uVar4,iVar7,uVar9,uVar10,sVar2,iVar1,pcVar5);
        (**(code **)(param_1 + 0x18))(param_1,0xffffffff);
        return sVar2;
      }
    }
    uVar4 = (*pcVar8)();
    uVar9 = *(undefined4 *)(param_1 + 0x48);
    pcVar5 = strerror(iVar1);
    iVar6 = iVar12 + 1;
    ecLog(1,3,&DAT_0029ecec,"[%s]recv: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
          uVar4,iVar7,uVar9,sVar2,iVar12,iVar1,pcVar5);
    iVar12 = iVar6;
    if (*(int *)(param_1 + 0x4c) < iVar6) {
      if (iVar1 == 0) {
        iVar1 = -1;
      }
      (**(code **)(param_1 + 0x18))(param_1,iVar1);
      return iVar11;
    }
  } while( true );
}
