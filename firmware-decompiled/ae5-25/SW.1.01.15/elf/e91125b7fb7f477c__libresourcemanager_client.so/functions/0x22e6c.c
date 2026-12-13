// 功能：ResourceManagerReceiver：处理 Transact 事件。
// 名称：onTransact
// 地址：0x22e6c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceManagerReceiver::onTransact(android::Parcel const&, android::Parcel*) */

undefined4 __thiscall
resourcemanager::ResourceManagerReceiver::onTransact
          (ResourceManagerReceiver *this,Parcel *param_1,Parcel *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  __shared_count<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int local_80;
  undefined4 uStack_7c;
  int local_78;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_74 [4];
  int local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_48;
  string asStack_44 [24];
  undefined1 local_2c;

  iVar2 = android::Parcel::readInt32();
  uStack_7c = android::Parcel::readInt32();
  local_80 = iVar2;
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      return 0;
    }
    uVar3 = android::Parcel::readInt32();
    (**(code **)(**(int **)(this + 4) + 0xc))(&local_78,*(int **)(this + 4),&local_80);
    if (local_78 == 0) {
      RMTLogError("CResourceManager","ResourceManagerReceiver,arbiter is NULL,fatal error");
      goto switchD_00022fb0_default;
    }
    iVar2 = local_78 + -0x10;
    switch(uVar3) {
    case 0:
      uVar3 = android::Parcel::readCString();
      FUN_000218f4((string *)&local_64,uVar3);
      iVar10 = android::Parcel::readInt32();
      uVar5 = android::Parcel::readInt32();
      ResourceAction::ResourceAction((ResourceAction *)&local_4c,iVar10,(string *)&local_64);
      if (0 < (int)uVar5) {
        uVar5 = ResourceAction::allocBuf((ResourceAction *)&local_4c,uVar5);
        android::Parcel::read(param_1,uVar5);
      }
      (**(code **)(*(int *)(local_78 + -0x10) + 0x34))(iVar2,(ResourceAction *)&local_4c);
      android::Parcel::writeInt32((int)param_2);
      ResourceAction::~ResourceAction((ResourceAction *)&local_4c);
      std::__cxx11::string::_M_dispose();
      break;
    case 1:
      iVar10 = android::Parcel::readInt32();
      local_70 = 0;
      local_6c = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      for (iVar4 = 0; iVar4 < iVar10; iVar4 = iVar4 + 1) {
        uVar3 = android::Parcel::readCString();
        FUN_000218f4((string *)&local_64,uVar3);
        local_4c = android::Parcel::readInt32();
        std::__cxx11::string::string((string *)&local_48,(string *)&local_64);
        std::
        vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
        ::push_back((vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
                     *)&local_70,(ArbitrationMaterial *)&local_4c);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      (**(code **)(*(int *)(local_78 + -0x10) + 0x20))
                (iVar2,(vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
                        *)&local_70);
      android::Parcel::writeInt32((int)param_2);
      goto LAB_0002310c;
    case 2:
      iVar10 = android::Parcel::readInt32();
      local_64 = 0;
      uStack_60 = 0;
      local_5c = 0;
      for (iVar4 = 0; iVar4 < iVar10; iVar4 = iVar4 + 1) {
        uVar3 = android::Parcel::readCString();
        FUN_000218f4((string *)&local_4c,uVar3);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_64,
                   (string *)&local_4c);
        std::__cxx11::string::_M_dispose();
      }
      (**(code **)(*(int *)(local_78 + -0x10) + 0x24))
                (iVar2,(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       &local_64);
      android::Parcel::writeInt32((int)param_2);
      goto LAB_00023172;
    case 3:
      iVar10 = android::Parcel::readInt32();
      local_70 = 0;
      local_6c = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      for (iVar4 = 0; iVar4 < iVar10; iVar4 = iVar4 + 1) {
        uVar3 = android::Parcel::readCString();
        FUN_000218f4((string *)&local_64,uVar3);
        local_4c = android::Parcel::readInt32();
        std::__cxx11::string::string((string *)&local_48,(string *)&local_64);
        std::
        vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
        ::push_back((vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
                     *)&local_70,(ArbitrationMaterial *)&local_4c);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      (**(code **)(*(int *)(local_78 + -0x10) + 0x28))
                (iVar2,(vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
                        *)&local_70);
      android::Parcel::writeInt32((int)param_2);
LAB_0002310c:
      std::
      vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
      ::~vector((vector<resourcemanager::ArbitrationMaterial,std::allocator<resourcemanager::ArbitrationMaterial>>
                 *)&local_70);
      break;
    case 4:
      iVar10 = android::Parcel::readInt32();
      local_64 = 0;
      uStack_60 = 0;
      local_5c = 0;
      for (iVar4 = 0; iVar4 < iVar10; iVar4 = iVar4 + 1) {
        uVar3 = android::Parcel::readCString();
        FUN_000218f4((string *)&local_4c,uVar3);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_64,
                   (string *)&local_4c);
        std::__cxx11::string::_M_dispose();
      }
      (**(code **)(*(int *)(local_78 + -0x10) + 0x2c))
                (iVar2,(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       &local_64);
      android::Parcel::writeInt32((int)param_2);
LAB_00023172:
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_64);
      break;
    case 5:
      iVar10 = android::Parcel::readInt32();
      local_70 = 0;
      local_6c = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      for (iVar4 = 0; iVar4 < iVar10; iVar4 = iVar4 + 1) {
        uVar3 = android::Parcel::readInt32();
        uVar6 = android::Parcel::readInt32();
        uVar7 = android::Parcel::readCString();
        FUN_000218f4((string *)&local_64,uVar7);
        iVar8 = android::Parcel::readInt32();
        local_4c = uVar3;
        local_48 = uVar6;
        std::__cxx11::string::string(asStack_44,(string *)&local_64);
        puVar1 = local_6c;
        local_2c = iVar8 != 0;
        if (local_6c == local_68) {
          std::vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
          ::_M_realloc_insert<resourcemanager::ResourceState_const&>
                    ((vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
                      *)&local_70,local_6c,&local_4c);
        }
        else {
          *local_6c = local_4c;
          local_6c[1] = local_48;
          std::__cxx11::string::string((string *)(local_6c + 2),asStack_44);
          *(undefined1 *)(puVar1 + 8) = local_2c;
          local_6c = local_6c + 9;
        }
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      (**(code **)(*(int *)(local_78 + -0x10) + 0x30))
                (iVar2,(vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
                        *)&local_70);
      android::Parcel::writeInt32((int)param_2);
      std::vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>::
      ~vector((vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
               *)&local_70);
    }
switchD_00022fb0_default:
    this_00 = a_Stack_74;
    goto LAB_00022f6a;
  }
  this_00 = (__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_6c;
  uVar3 = android::Parcel::readInt32();
  (**(code **)(**(int **)(this + 4) + 8))(&local_70,*(int **)(this + 4),&local_80);
  iVar2 = local_70;
  if (local_70 == 0) {
    RMTLogError("CResourceManager","ResourceManagerReceiver,holder is NULL,fatal error");
    goto switchD_00022ec6_default;
  }
  iVar10 = local_70 + -0x10;
  switch(uVar3) {
  case 0:
    uVar3 = android::Parcel::readCString();
    FUN_000218f4((string *)&local_64,uVar3);
    iVar4 = android::Parcel::readInt32();
    uVar5 = android::Parcel::readInt32();
    ResourceAction::ResourceAction((ResourceAction *)&local_4c,iVar4,(string *)&local_64);
    if (0 < (int)uVar5) {
      uVar5 = ResourceAction::allocBuf((ResourceAction *)&local_4c,uVar5);
      android::Parcel::read(param_1,uVar5);
    }
    (**(code **)(*(int *)(iVar2 + -0x10) + 0x38))(iVar10,(ResourceAction *)&local_4c);
    android::Parcel::writeInt32((int)param_2);
    ResourceAction::~ResourceAction((ResourceAction *)&local_4c);
    std::__cxx11::string::_M_dispose();
    goto switchD_00022ec6_default;
  case 1:
    pcVar9 = *(code **)(*(int *)(local_70 + -0x10) + 0x28);
    break;
  case 2:
    pcVar9 = *(code **)(*(int *)(local_70 + -0x10) + 0x2c);
    break;
  case 3:
    pcVar9 = *(code **)(*(int *)(local_70 + -0x10) + 0x30);
    break;
  case 4:
    pcVar9 = *(code **)(*(int *)(local_70 + -0x10) + 0x34);
    break;
  default:
    goto switchD_00022ec6_default;
  }
  (*pcVar9)(iVar10);
  android::Parcel::writeInt32((int)param_2);
switchD_00022ec6_default:
LAB_00022f6a:
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(this_00);
  return 0;
}
