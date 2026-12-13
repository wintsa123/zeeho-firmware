// 功能：ClientFifoSetting：读取 FifoOutPutSampleCounter。
// 名称：getFifoOutPutSampleCounter
// 地址：0x20c5c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientFifoSetting::getFifoOutPutSampleCounter(unsigned int*, long long*) */

int __thiscall
ClientFifoSetting::getFifoOutPutSampleCounter
          (ClientFifoSetting *this,uint *param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  uchar *local_20;
  int *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (int *)0x0;
  if (param_1 == (uint *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientFifoSetting.cpp","getFifoOutPutSampleCounter",
               0x26,"invalid input param\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,(uchar **)local_1c,0x10);
    if (iVar1 == 0) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c[0] = 0;
      local_1c[0][1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1c[0][2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1c[0][3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,(uchar *)local_1c[0],0x10,false
                              );
      if (iVar1 == 0) {
        iVar1 = *local_1c[0];
        *param_1 = local_1c[0][1];
        if (param_2 != (longlong *)0x0) {
          iVar2 = local_1c[0][3];
          *(int *)param_2 = local_1c[0][2];
          *(int *)((int)param_2 + 4) = iVar2;
        }
      }
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientFifoSetting.cpp",
                   "getFifoOutPutSampleCounter",0x3d,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
