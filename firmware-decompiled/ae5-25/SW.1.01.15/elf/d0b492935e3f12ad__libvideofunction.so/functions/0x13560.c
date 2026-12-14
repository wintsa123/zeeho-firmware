// 功能：实现 anchor2VirtAddr：处理相关业务逻辑；调用 video::VideoRender::anchor2VirtAddr、open64、LogPrint、getpagesize、mmap64，使用字符串 "/dev/sp_ipc"，根据条件分支处理，包含循环遍历。
// 名称：anchor2VirtAddr
// 地址：0x13560
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::anchor2VirtAddr(unsigned int, int, unsigned char**) */

undefined4 __thiscall
video::VideoRender::anchor2VirtAddr(VideoRender *this,uint param_1,int param_2,uchar **param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  _List_node_base *p_Var5;
  undefined4 uVar6;
  VideoRender *pVVar7;
  uchar *puVar8;
  uint uVar9;

  pVVar7 = *(VideoRender **)(this + 0x14);
  while( true ) {
    if (pVVar7 == this + 0x14) {
      iVar1 = open64("/dev/sp_ipc",2);
      if (iVar1 < 0) {
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoRender.cpp","anchor2VirtAddr",0xc3,
                 "open %s failed\n","/dev/sp_ipc");
        uVar6 = 0xffffffff;
      }
      else {
        iVar2 = getpagesize();
        uVar9 = param_1 & iVar2 - 1U;
        pvVar3 = mmap64((void *)0x0,param_2 + (iVar2 - 1U) + uVar9 & -iVar2,3,1,iVar1,
                        (ulonglong)(-iVar2 & param_1));
        iVar1 = close(iVar1);
        if (iVar1 != 0) {
          LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoRender.cpp","anchor2VirtAddr",0xd4,
                   "close error\n");
        }
        if (pvVar3 == (void *)0xffffffff) {
          LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoRender.cpp","anchor2VirtAddr",0xd8,
                   "map anchor=0x%x size=%d failed\n",param_1,param_2);
          uVar6 = 0xffffffff;
        }
        else {
          puVar8 = (uchar *)((int)pvVar3 + uVar9);
          *param_3 = puVar8;
          puVar4 = operator_new(0xc);
          *puVar4 = param_1;
          puVar4[1] = (uint)puVar8;
          puVar4[2] = param_2;
          p_Var5 = operator_new(0xc);
          *(uint **)(p_Var5 + 8) = puVar4;
          std::__detail::_List_node_base::_M_hook(p_Var5);
          uVar6 = 0;
          *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
        }
      }
      return uVar6;
    }
    if (**(uint **)(pVVar7 + 8) == param_1) break;
    pVVar7 = *(VideoRender **)pVVar7;
  }
  *param_3 = (uchar *)(*(uint **)(pVVar7 + 8))[1];
  return 0;
}
