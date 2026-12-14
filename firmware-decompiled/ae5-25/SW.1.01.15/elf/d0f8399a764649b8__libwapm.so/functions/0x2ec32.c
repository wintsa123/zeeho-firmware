// 功能：实现 WebRtcAecm_BufferFarend：处理相关业务逻辑；调用 WebRtc_available_read、WebRtc_MoveReadPtr、WebRtc_WriteBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAecm_BufferFarend
// 地址：0x2ec32
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_BufferFarend(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar3 = 0x2ee3;
    }
    else if (*(short *)(param_1 + 0x150) == 0x2a) {
      if ((param_3 == 0x50) || (param_3 == 0xa0)) {
        iVar4 = *(int *)(param_1 + 0x164);
        if (iVar4 == 0) {
          iVar2 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x174));
          sVar1 = *(short *)(*(int *)(param_1 + 0x17c) + 0x224);
          iVar5 = (int)*(short *)(param_1 + 0x15a) * (int)sVar1;
          iVar4 = iVar5 * 8 - iVar2;
          if (sVar1 * -0x50 + 0x100 < iVar4) {
            iVar2 = (iVar5 * 8 >> 1) - iVar2;
            if (iVar2 < 0x50) {
              iVar2 = 0x50;
            }
            if (799 < iVar2) {
              iVar2 = 800;
            }
            WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x174),-iVar2);
            iVar4 = 1;
            *(undefined4 *)(param_1 + 0x16c) = 1;
          }
        }
        WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x174),param_2,param_3,iVar4,param_4);
        return 0;
      }
      uVar3 = 0x2ee4;
    }
    else {
      uVar3 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x178) = uVar3;
  }
  return 0xffffffff;
}
