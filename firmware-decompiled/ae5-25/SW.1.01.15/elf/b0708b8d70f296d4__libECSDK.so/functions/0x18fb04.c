// 功能：实现 SetDoc：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::SetDoc、std::__cxx11::string::swap、operator_delete__、operator_delete、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SetDoc
// 地址：0x18fb04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::SetDoc(char const*) */

void __thiscall ECSDK_MARKUP::CMarkup::SetDoc(CMarkup *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  undefined1 *local_30;
  uint local_2c;
  undefined1 local_28 [20];

  if ((*(uint *)(this + 0x50) & 0x30) == 0) {
    if (param_1 == (char *)0x0) {
      local_28[0] = 0;
      local_30 = local_28;
      local_2c = *(uint *)(this + 0x50) & 0x30;
      std::__cxx11::string::swap((string *)this,(string *)&local_30);
      piVar6 = *(int **)(this + 0x5c);
      pvVar3 = (void *)*piVar6;
      iVar2 = piVar6[1];
      iVar5 = 0;
      if (-1 < iVar2 + -1) {
        do {
          pvVar4 = *(void **)((int)pvVar3 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          if (pvVar4 != (void *)0x0) {
            operator_delete__(pvVar4);
            pvVar3 = (void *)*piVar6;
            iVar2 = piVar6[1];
          }
        } while (iVar5 <= iVar2 + -1 >> 0x10);
      }
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar6[2] = 0;
      if (local_30 != local_28) {
        operator_delete(local_30);
      }
    }
    else {
      sVar1 = strlen(param_1);
      std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),param_1,sVar1);
    }
    *(undefined4 *)(this + 0x1c) = 0;
    **(undefined1 **)(this + 0x18) = 0;
    x_ParseDoc(this);
  }
  return;
}
