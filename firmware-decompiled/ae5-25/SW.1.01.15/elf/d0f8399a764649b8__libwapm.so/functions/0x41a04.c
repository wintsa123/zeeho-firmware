// 功能：实现 Insert：设置、写入或发送数据；调用 webrtc::ListWrapper::Insert、Empty、CriticalSectionScoped::CriticalSectionScoped、PushBackImpl、CriticalSectionScoped::~CriticalSectionScoped，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Insert
// 地址：0x41a04
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Insert(webrtc::ListItem*, webrtc::ListItem*) */

undefined4 __thiscall
webrtc::ListWrapper::Insert(ListWrapper *this,ListItem *param_1,ListItem *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ListItem *pLStack_1c;
  ListItem *pLStack_18;

  if ((param_2 == (ListItem *)0x0) ||
     ((pLStack_1c = param_1, pLStack_18 = param_2, param_1 == (ListItem *)0x0 &&
      (iVar2 = Empty(this), iVar2 == 0)))) {
    uVar1 = 0xffffffff;
  }
  else {
    CriticalSectionScoped::CriticalSectionScoped
              ((CriticalSectionScoped *)&pLStack_1c,*(CriticalSectionWrapper **)(this + 4));
    if (param_1 == (ListItem *)0x0) {
      PushBackImpl(this,param_2);
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      *(int *)(param_2 + 4) = iVar2;
      *(ListItem **)(param_2 + 8) = param_1;
      *(ListItem **)(param_1 + 4) = param_2;
      if (iVar2 == 0) {
        *(ListItem **)(this + 0xc) = param_2;
      }
      else {
        *(ListItem **)(iVar2 + 8) = param_2;
      }
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    }
    CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&pLStack_1c);
    uVar1 = 0;
  }
  return uVar1;
}
