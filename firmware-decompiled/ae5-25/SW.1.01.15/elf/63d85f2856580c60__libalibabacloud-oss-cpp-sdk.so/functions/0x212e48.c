// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::DownloadObjectRequest::validate、OssResumableBaseRequest::validate、SBORROW4、std::__cxx11::wstring::empty、std::__cxx11::string::empty，根据条件分支处理，返回处理结果。
// 名称：validate
// 地址：0x212e48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::validate() const */

int __thiscall AlibabaCloud::OSS::DownloadObjectRequest::validate(DownloadObjectRequest *this)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  __shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1c [8];
  int local_14;

  local_14 = OssResumableBaseRequest::validate((OssResumableBaseRequest *)this);
  if (local_14 != 0) {
    return local_14;
  }
  if (this[0xf8] != (DownloadObjectRequest)0x0) {
    if ((*(int *)(this + 0x104) < 0) ||
       (iVar4 = *(int *)(this + 0x10c),
       (int)((iVar4 + 1) - (uint)(*(int *)(this + 0x108) != -1)) < 0 !=
       (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(*(int *)(this + 0x108) != -1))))) {
      return 0x18aae;
    }
    if (-1 < *(int *)(this + 0x10c)) {
      iVar4 = *(int *)(this + 0x10c);
      iVar5 = *(int *)(this + 0x104);
      if ((int)((iVar4 - iVar5) - (uint)(*(uint *)(this + 0x108) < *(uint *)(this + 0x100))) < 0 !=
          (SBORROW4(iVar4,iVar5) !=
          SBORROW4(iVar4 - iVar5,(uint)(*(uint *)(this + 0x108) < *(uint *)(this + 0x100))))) {
        return 0x18aae;
      }
    }
  }
  cVar2 = std::__cxx11::wstring::empty();
  if (cVar2 == '\x01') {
    iVar4 = std::__cxx11::string::empty();
    if ((iVar4 == 0) || (iVar4 = std::__cxx11::wstring::empty(), iVar4 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      iVar4 = 0x18aaf;
    }
    else {
      cVar2 = std::__cxx11::string::empty();
      if (((cVar2 == '\x01') || (cVar2 = std::__cxx11::wstring::empty(), cVar2 == '\x01')) &&
         ((cVar2 = std::__cxx11::wstring::empty(), cVar2 == '\x01' ||
          (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        iVar4 = 0x18acd;
      }
      else {
        uVar3 = std::operator|(0x10,1);
        FUN_002256da(a_Stack_1c,this + 0x170,this + 0x1c0,uVar3);
        std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  (a_Stack_1c);
        cVar2 = std::fstream::is_open();
        if (cVar2 == '\x01') {
          std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    (a_Stack_1c);
          std::fstream::close();
          iVar4 = 0;
        }
        else {
          iVar4 = 0x18ab4;
        }
        std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)a_Stack_1c);
      }
    }
  }
  else {
    iVar4 = 0x18acc;
  }
  return iVar4;
}
