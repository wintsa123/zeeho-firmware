// 功能：EndpointAttributes 的 BuildEndpointAttributesFromJson 实现：解析端点规则 JSON 的属性定义，构建 EndpointAttributes 对象并填充 URL/头/属性字段。
// 名称：BuildEndpointAttributesFromJson
// 地址：0x385a5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::Endpoint::EndpointAttributes::BuildEndpointAttributesFromJson(std::__cxx11::string
   const&) */

EndpointAttributes * __thiscall
Aws::Internal::Endpoint::EndpointAttributes::BuildEndpointAttributesFromJson
          (EndpointAttributes *this,string *param_1)

{
  bool bVar1;
  EndpointAttributes EVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  string *psVar6;
  int iVar7;
  uint uVar8;
  type *ptVar9;
  ostream *poVar10;
  code *pcVar11;
  EndpointAuthScheme aEStack_240 [200];
  Array<Aws::Utils::Json::JsonView> aAStack_178 [12];
  undefined4 local_16c;
  undefined4 local_168;
  map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  amStack_164 [24];
  Array<Aws::Utils::Json::JsonView> aAStack_14c [12];
  undefined4 local_140;
  undefined4 local_13c;
  map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  amStack_138 [24];
  JsonValue aJStack_120 [32];
  undefined4 local_100;
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  int *local_3c;
  int *local_38;
  string *local_34;
  map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  *local_30;
  undefined4 local_2c;
  int *local_28;
  string *local_24;
  map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  *local_20;
  int *local_1c;
  EndpointAttributes *local_18;
  uint local_14;

  EndpointAttributes(this);
  this[0x90] = (EndpointAttributes)0x0;
  local_18 = this;
  Utils::Json::JsonValue::JsonValue(aJStack_120,param_1);
  iVar3 = Utils::Json::JsonValue::WasParseSuccessful(aJStack_120);
  if (iVar3 == 0) {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aEStack_240);
      poVar10 = std::operator<<((ostream *)aEStack_240,"Json Parse failed with message: ");
      psVar6 = (string *)Utils::Json::JsonValue::GetErrorMessage_abi_cxx11_(aJStack_120);
      std::operator<<(poVar10,psVar6);
      (**(code **)(*local_1c + 0x14))
                (local_1c,2,"EndpointAuthScheme::BuildEndpointAuthSchemeFromJson",aEStack_240);
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)aEStack_240);
    }
  }
  else {
    local_100 = Utils::Json::JsonValue::View(aJStack_120);
    Utils::Json::JsonView::GetAllObjects_abi_cxx11_();
    local_20 = amStack_138;
    local_13c = std::
                map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
                ::begin(local_20);
    local_140 = std::
                map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
                ::end(local_20);
    while (iVar3 = std::operator!=((_Rb_tree_iterator *)&local_13c,(_Rb_tree_iterator *)&local_140),
          iVar3 != 0) {
      local_24 = (string *)
                 std::
                 _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                 ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                              *)&local_13c);
      bVar1 = std::operator==(local_24,"authSchemes");
      if ((bVar1) &&
         (iVar3 = Utils::Json::JsonView::IsListType((JsonView *)(local_24 + 0x18)), iVar3 != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        Utils::Json::JsonView::AsArray();
        local_14 = 0;
        while (uVar4 = Utils::Array<Aws::Utils::Json::JsonView>::GetLength(aAStack_14c),
              local_14 < uVar4) {
          local_2c = Utils::Array<Aws::Utils::Json::JsonView>::GetItem(aAStack_14c,local_14);
          EndpointAuthScheme::EndpointAuthScheme(aEStack_240);
          Utils::Json::JsonView::GetAllObjects_abi_cxx11_();
          local_30 = amStack_164;
          local_168 = std::
                      map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
                      ::begin(local_30);
          local_16c = std::
                      map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
                      ::end(local_30);
          while (iVar3 = std::operator!=((_Rb_tree_iterator *)&local_168,
                                         (_Rb_tree_iterator *)&local_16c), iVar3 != 0) {
            local_34 = (string *)
                       std::
                       _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                       ::operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                                    *)&local_168);
            bVar1 = std::operator==(local_34,"name");
            if (bVar1) {
              Utils::Json::JsonView::AsString_abi_cxx11_();
              CrtToSdkSignerName(asStack_fc);
              EndpointAuthScheme::SetName(aEStack_240,asStack_fc);
              std::__cxx11::string::~string(asStack_fc);
              std::__cxx11::string::~string(asStack_e4);
            }
            else {
              bVar1 = std::operator==(local_34,"signingName");
              if (bVar1) {
                Utils::Json::JsonView::AsString_abi_cxx11_();
                EndpointAuthScheme::SetSigningName(aEStack_240,asStack_cc);
                std::__cxx11::string::~string(asStack_cc);
              }
              else {
                bVar1 = std::operator==(local_34,"signingRegion");
                if (bVar1) {
                  Utils::Json::JsonView::AsString_abi_cxx11_();
                  EndpointAuthScheme::SetSigningRegion(aEStack_240,asStack_b4);
                  std::__cxx11::string::~string(asStack_b4);
                }
                else {
                  bVar1 = std::operator==(local_34,"signingRegionSet");
                  if (bVar1) {
                    Utils::Json::JsonView::AsArray();
                    iVar3 = Utils::Array<Aws::Utils::Json::JsonView>::GetLength(aAStack_178);
                    if (iVar3 != 1) {
                      local_3c = (int *)Utils::Logging::GetLogSystem();
                      if ((local_3c == (int *)0x0) ||
                         (iVar3 = (**(code **)(*local_3c + 8))(local_3c), iVar3 < 3)) {
                        bVar1 = false;
                      }
                      else {
                        bVar1 = true;
                      }
                      if (bVar1) {
                        (**(code **)(*local_3c + 0xc))
                                  (local_3c,3,"EndpointAuthScheme::BuildEndpointAuthSchemeFromJson",
                                   "Signing region set size is not equal to 1");
                      }
                    }
                    iVar3 = Utils::Array<Aws::Utils::Json::JsonView>::GetLength(aAStack_178);
                    if (iVar3 != 0) {
                      Utils::Array<Aws::Utils::Json::JsonView>::GetItem(aAStack_178,0);
                      Utils::Json::JsonView::AsString_abi_cxx11_();
                      EndpointAuthScheme::SetSigningRegionSet(aEStack_240,asStack_9c);
                      std::__cxx11::string::~string(asStack_9c);
                    }
                    Utils::Array<Aws::Utils::Json::JsonView>::~Array(aAStack_178);
                  }
                  else {
                    bVar1 = std::operator==(local_34,"disableDoubleEncoding");
                    if (bVar1) {
                      bVar1 = (bool)Utils::Json::JsonView::AsBool((JsonView *)(local_34 + 0x18));
                      EndpointAuthScheme::SetDisableDoubleEncoding(aEStack_240,bVar1);
                    }
                    else {
                      local_38 = (int *)Utils::Logging::GetLogSystem();
                      if ((local_38 == (int *)0x0) ||
                         (iVar3 = (**(code **)(*local_38 + 8))(local_38), iVar3 < 3)) {
                        bVar1 = false;
                      }
                      else {
                        bVar1 = true;
                      }
                      if (bVar1) {
                        pcVar11 = *(code **)(*local_38 + 0xc);
                        std::operator+((char *)asStack_84,
                                       (string *)"Unknown Endpoint authSchemes attribute property: "
                                      );
                        uVar5 = std::__cxx11::string::c_str();
                        (*pcVar11)(local_38,3,"EndpointAuthScheme::BuildEndpointAuthSchemeFromJson",
                                   uVar5);
                        std::__cxx11::string::~string(asStack_84);
                      }
                    }
                  }
                }
              }
            }
            std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
            ::operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                          *)&local_168);
          }
          std::
          map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
          ::~map(amStack_164);
          psVar6 = (string *)EndpointAuthScheme::GetName_abi_cxx11_(aEStack_240);
          iVar3 = GetAuthSchemePriority(psVar6);
          psVar6 = (string *)EndpointAuthScheme::GetName_abi_cxx11_((EndpointAuthScheme *)local_18);
          iVar7 = GetAuthSchemePriority(psVar6);
          if (iVar3 == iVar7) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("GetAuthSchemePriority(currentAuthScheme.GetName()) != GetAuthSchemePriority(authScheme.GetName())"
                          ,
                          "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/endpoint/internal/AWSEndpointAttribute.cpp"
                          ,0x5c,
                          "static Aws::Internal::Endpoint::EndpointAttributes Aws::Internal::Endpoint::EndpointAttributes::BuildEndpointAttributesFromJson(const String&)"
                         );
          }
          psVar6 = (string *)EndpointAuthScheme::GetName_abi_cxx11_(aEStack_240);
          uVar4 = GetAuthSchemePriority(psVar6);
          psVar6 = (string *)EndpointAuthScheme::GetName_abi_cxx11_((EndpointAuthScheme *)local_18);
          uVar8 = GetAuthSchemePriority(psVar6);
          if (uVar8 < uVar4) {
            ptVar9 = std::move<Aws::Internal::Endpoint::EndpointAuthScheme&>(aEStack_240);
            EndpointAuthScheme::operator=
                      ((EndpointAuthScheme *)local_18,(EndpointAuthScheme *)ptVar9);
          }
          EndpointAuthScheme::~EndpointAuthScheme(aEStack_240);
          local_14 = local_14 + 1;
        }
        Utils::Array<Aws::Utils::Json::JsonView>::~Array(aAStack_14c);
      }
      else {
        bVar1 = std::operator==(local_24,"backend");
        if ((bVar1) &&
           (iVar3 = Utils::Json::JsonView::IsString((JsonView *)(local_24 + 0x18)), iVar3 != 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          Utils::Json::JsonView::AsString_abi_cxx11_();
          std::__cxx11::string::operator=((string *)(this + 0x78),asStack_6c);
          std::__cxx11::string::~string(asStack_6c);
        }
        else {
          bVar1 = std::operator==(local_24,"useS3ExpressSessionAuth");
          if ((bVar1) &&
             (iVar3 = Utils::Json::JsonView::IsBool((JsonView *)(local_24 + 0x18)), iVar3 != 0)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            EVar2 = (EndpointAttributes)Utils::Json::JsonView::AsBool((JsonView *)(local_24 + 0x18))
            ;
            this[0x90] = EVar2;
          }
          else {
            local_28 = (int *)Utils::Logging::GetLogSystem();
            if ((local_28 == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 3)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              pcVar11 = *(code **)(*local_28 + 0xc);
              std::operator+((char *)asStack_54,(string *)"Unknown Endpoint Attribute: ");
              uVar5 = std::__cxx11::string::c_str();
              (*pcVar11)(local_28,3,"EndpointAuthScheme::BuildEndpointAuthSchemeFromJson",uVar5);
              std::__cxx11::string::~string(asStack_54);
            }
          }
        }
      }
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>::
      operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>
                  *)&local_13c);
    }
    std::
    map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
    ::~map(amStack_138);
  }
  Utils::Json::JsonValue::~JsonValue(aJStack_120);
  return this;
}
