// 功能：实现 getMirrorInfo：查询、读取或获取所需数据；调用 CarbitECSDK::ECContext::getMirrorInfo、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getMirrorInfo
// 地址：0x11b760
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getMirrorInfo(int&, int&, int&) */

void __thiscall
CarbitECSDK::ECContext::getMirrorInfo(ECContext *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x2950),(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x2944),(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x2948),(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = *(int *)(this + 0x294c);
  dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x2954),(byte)(in_fpscr >> 0x16) & 3);
  if (dVar5 / dVar3 < dVar6 / dVar2) {
    dVar4 = 0.0;
    dVar7 = dVar4;
  }
  else {
    dVar4 = dVar5 * (dVar3 / dVar5);
    dVar7 = dVar6 * (dVar3 / dVar5);
  }
  if (dVar5 / dVar3 <= dVar6 / dVar2) {
    dVar4 = dVar5 * (dVar2 / dVar6);
    dVar7 = dVar6 * (dVar2 / dVar6);
  }
  *param_1 = (int)(longlong)dVar4;
  *param_2 = (int)(longlong)dVar7;
  *param_3 = iVar1;
  return;
}
